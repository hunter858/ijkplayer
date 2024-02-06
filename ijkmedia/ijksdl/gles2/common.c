/*
 * Copyright (c) 2016 Bilibili
 * copyright (c) 2016 Zhang Rui <bbcallen@gmail.com>
 *
 * This file is part of ijkPlayer.
 *
 * ijkPlayer is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 *
 * ijkPlayer is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with ijkPlayer; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA
 */

#include "internal.h"

void IJK_GLES2_checkError(const char* op) {
    for (GLint error = glGetError(); error; error = glGetError()) {
        ALOGE("[GLES2] after %s() glError (0x%x)\n", op, error);
    }
}

void IJK_GLES2_printString(const char *name, GLenum s) {
    const char *v = (const char *) glGetString(s);
    ALOGI("[GLES2] %s = %s\n", name, v);
}

void IJK_GLES2_loadOrtho(IJK_GLES_Matrix *matrix, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top, GLfloat near, GLfloat far)
{
    GLfloat r_l = right - left;                         //1.0
    GLfloat t_b = top - bottom;                         //1.0
    GLfloat f_n = far - near;                           //1.0
    GLfloat tx = - (right + left) / (right - left);     //1.0
    GLfloat ty = - (top + bottom) / (top - bottom);     //1.0
    GLfloat tz = - (far + near) / (far - near);         //1.0

    matrix->m[0] = 2.0f / r_l;                          //2.0
    matrix->m[1] = 0.0f;                                //0.0
    matrix->m[2] = 0.0f;                                //0.0
    matrix->m[3] = 0.0f;                                //0.0

    matrix->m[4] = 0.0f;                                //0.0
    matrix->m[5] = 2.0f / t_b;                          //2.0
    matrix->m[6] = 0.0f;                                //0.0
    matrix->m[7] = 0.0f;                                //0.0

    matrix->m[8] = 0.0f;                                //0.0
    matrix->m[9] = 0.0f;                                //0.0
    matrix->m[10] = -2.0f / f_n;                        //-2.0
    matrix->m[11] = 0.0f;                               //0.0

    matrix->m[12] = tx;                                 //1.0
    matrix->m[13] = ty;                                 //1.0
    matrix->m[14] = tz;                                 //1.0
    matrix->m[15] = 1.0f;                               //1.0
}
