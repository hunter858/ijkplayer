/*
 * ff_fferror.h
 *
 * Copyright (c) 2003 Bilibili
 * Copyright (c) 2003 Fabrice Bellard
 * Copyright (c) 2013 Zhang Rui <bbcallen@gmail.com>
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

#ifndef FFPLAY__FF_FFERROR_H
#define FFPLAY__FF_FFERROR_H

#define EIJK_FAILED             -1      /* 目前未看到调用的地方*/
#define EIJK_OUT_OF_MEMORY      -2      /* 打开媒体信息失败返回的error*/
#define EIJK_INVALID_STATE      -3      /* 不可用的播放器状态*/
#define EIJK_NULL_IS_PTR        -4      /* 播放器 VideoState 不存在的error错误*/

#endif
