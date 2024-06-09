/*
 * IJKSDLGLViewProtocol.h
 *
 * Copyright (c) 2017 Bilibili
 * Copyright (c) 2017 raymond <raymondzheng1412@gmail.com>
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

#ifndef IJKSDLGLViewProtocol_h
#define IJKSDLGLViewProtocol_h

#import <UIKit/UIKit.h>
/* 播放器overlayer 结构体*/
typedef struct IJKOverlay IJKOverlay;
struct IJKOverlay {
    int w;                           /* 宽*/
    int h;                           /* 高*/
    UInt32 format;                   /* 视频格式*/
    int planes;                      /* 图像平面数量*/
    UInt16 *pitches;                 /* */
    UInt8 **pixels;                  /* */
    int sar_num;                     /* */
    int sar_den;                     /* */
    CVPixelBufferRef pixel_buffer;   /* iOS平台的原始图像*/
};

/* 播放器可渲染overlayer 协议*/
@protocol IJKSDLGLViewProtocol <NSObject>
- (UIImage*) snapshot;                              /* 截取视频*/
@property(nonatomic, readonly) CGFloat  fps;        /* fps*/
@property(nonatomic)        CGFloat  scaleFactor;   /* 宽高比*/
@property(nonatomic)        BOOL  isThirdGLView;    /* 是否第三方GLView*/
- (void) display_pixels: (IJKOverlay *) overlay;    /* 渲染IJKOverlayer*/
@end

#endif /* IJKSDLGLViewProtocol_h */
