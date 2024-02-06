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

#include "ijksdl/gles2/internal.h"

/*
 precision
 highp  高精度浮点
 varying（顶点着色器和片源着色器之前传递的变量）
 vec4   （4分量的向量）
 vec2   （2分量的向量）
 uniform    表示它在所有顶点之间是全局共享的
 gl_Position     是一个内置的输出变量，在顶点着色器中用于表示顶点的最终位置

 */

static const char g_shader[] = IJK_GLES_STRING(
    precision highp float;                                  //显式设置浮点数的高精度 （默认中等精度mediump）
    varying   highp vec2 vv2_Texcoord;                      //声明了一个高精度的二维向量,传递纹理坐标信息 （x,y）
    attribute highp vec4 av4_Position;                      //定义了一个高精度的四维向量，用于存储顶点的坐标信息
    attribute highp vec2 av2_Texcoord;                      //定义了一个高精度的二维向量，用于存储纹理坐标的信息
    uniform         mat4 um4_ModelViewProjection;           //定义了一个四维矩阵，用于将模型坐标转换成视图坐标和投影坐标

    void main()
    {
        gl_Position  = um4_ModelViewProjection * av4_Position;  //该变量表示顶点在屏幕空间中的位置。通过将顶点坐标与矩阵相乘，将模型坐标转换为投影坐标
        vv2_Texcoord = av2_Texcoord.xy;                         //将纹理坐标的xy分量赋值给vv2_Texcoord变量，以在顶点着色器和片段着色器之间传递纹理坐标信息。
    }
);

const char *IJK_GLES2_getVertexShader_default()
{
    return g_shader;
}
