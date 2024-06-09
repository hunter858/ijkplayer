/*
 * Copyright (c) 2016 Bilibili
 * Copyright (c) 2016 Zhang Rui <bbcallen@gmail.com>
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

#import <Foundation/Foundation.h>

@interface IJKFFMonitor : NSObject

- (instancetype)init;

@property(nonatomic) NSDictionary *mediaMeta;           /* 媒体信息*/
@property(nonatomic) NSDictionary *videoMeta;           /* 视频信息*/
@property(nonatomic) NSDictionary *audioMeta;           /* 音频信息*/

@property(nonatomic, readonly) int64_t   duration;   // milliseconds         /* 媒体持续时长*/
@property(nonatomic, readonly) int64_t   bitrate;    // bit / sec            /* 媒体码率*/
@property(nonatomic, readonly) float     fps;        // frame / sec          /* 媒体fps*/
@property(nonatomic, readonly) int       width;      // width                /* 视频宽*/
@property(nonatomic, readonly) int       height;     // height               /* 视频高*/
@property(nonatomic, readonly) NSString *vcodec;     // video codec          /* 视频解码器名称**/
@property(nonatomic, readonly) NSString *acodec;     // audio codec          /* 音频解码器名称*/
@property(nonatomic, readonly) int       sampleRate;    /* 音频采样率*/
@property(nonatomic, readonly) int64_t   channelLayout; /* 音频声道类型*/

@property(nonatomic) NSString *vdecoder;                /* 视频解码器信息*/

@property(nonatomic) int       tcpError;                /* tcp error code*/
@property(nonatomic) NSString *remoteIp;                /* 远端ip地址*/

@property(nonatomic) int       httpError;               /* http error code*/
@property(nonatomic) NSString *httpUrl;                 /* http URL*/
@property(nonatomic) NSString *httpHost;                /* http host 地址*/
@property(nonatomic) int       httpCode;                /* */
@property(nonatomic) int64_t   httpOpenTick;            /* http 建立连接时间*/
@property(nonatomic) int64_t   httpSeekTick;            /* http seek 后建立连接时间*/
@property(nonatomic) int       httpOpenCount;           /* http 成功建立连接花费次数*/
@property(nonatomic) int       httpSeekCount;           /* http 建立连接次数*/
@property(nonatomic) int64_t   lastHttpOpenDuration;    /* http 开始建连～成功建立连消耗时间*/
@property(nonatomic) int64_t   lastHttpSeekDuration;    /* http 即将seek～成功seek 消耗时间*/
@property(nonatomic) int64_t   filesize;                /* 媒体文件大小*/

@property(nonatomic) int64_t   prepareStartTick;         /* 准备播放打点计时*/
@property(nonatomic) int64_t   prepareDuration;          /* prepareToPlay函数 -> 播放器准备播放*/
@property(nonatomic) int64_t   firstVideoFrameLatency;   /* 视频首帧打点计时*/
@property(nonatomic) int64_t   lastPrerollStartTick;     /* 最近一次缓冲打点计时*/
@property(nonatomic) int64_t   lastPrerollDuration;      /* 最近一吃缓冲结束消耗时长*/

@end
