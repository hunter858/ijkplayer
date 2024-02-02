/*
 * ijkmeta.h
 *
 * Copyright (c) 2014 Bilibili
 * Copyright (c) 2014 Zhang Rui <bbcallen@gmail.com>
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

#ifndef IJKPLAYER__IJKMETA_H
#define IJKPLAYER__IJKMETA_H

#include <stdint.h>
#include <stdlib.h>

// media meta
#define IJKM_KEY_FORMAT         "format"                            //媒体MiMe类型
#define IJKM_KEY_DURATION_US    "duration_us"                       //时长
#define IJKM_KEY_START_US       "start_us"                          //起始时间
#define IJKM_KEY_BITRATE        "bitrate"                           //码率
#define IJKM_KEY_VIDEO_STREAM   "video"                             //视频流信息
#define IJKM_KEY_AUDIO_STREAM   "audio"                             //音频流信息
#define IJKM_KEY_TIMEDTEXT_STREAM "timedtext"                       //字幕流信息

// stream meta
#define IJKM_KEY_TYPE           "type"                              //stream类型
#define IJKM_VAL_TYPE__VIDEO    "video"                             //视频
#define IJKM_VAL_TYPE__AUDIO    "audio"                             //音频
#define IJKM_VAL_TYPE__TIMEDTEXT "timedtext"                        //字幕
#define IJKM_VAL_TYPE__UNKNOWN  "unknown"                           //未知
#define IJKM_KEY_LANGUAGE       "language"                          //媒体语言

#define IJKM_KEY_CODEC_NAME         "codec_name"                    //编码名称
#define IJKM_KEY_CODEC_PROFILE      "codec_profile"                 //profile名称
#define IJKM_KEY_CODEC_LEVEL        "codec_level"                   //编码level
#define IJKM_KEY_CODEC_LONG_NAME    "codec_long_name"               //编码器完整名称
#define IJKM_KEY_CODEC_PIXEL_FORMAT "codec_pixel_format"            //视频帧格式
#define IJKM_KEY_CODEC_PROFILE_ID   "codec_profile_id"              //profile ID

// stream: video
#define IJKM_KEY_WIDTH          "width"                             //解码器获得的视频宽
#define IJKM_KEY_HEIGHT         "height"                            //解码器获得的视频高
#define IJKM_KEY_FPS_NUM        "fps_num"                           //FPS --分子
#define IJKM_KEY_FPS_DEN        "fps_den"                           //FPS --分母
#define IJKM_KEY_TBR_NUM        "tbr_num"                           //平均帧率 --分子
#define IJKM_KEY_TBR_DEN        "tbr_den"                           //平均帧率 --分子
#define IJKM_KEY_SAR_NUM        "sar_num"                           //视频帧宽高比 --分子
#define IJKM_KEY_SAR_DEN        "sar_den"                           //视频帧宽高比 --分母
// stream: audio
#define IJKM_KEY_SAMPLE_RATE    "sample_rate"                       //音频采样率
#define IJKM_KEY_CHANNEL_LAYOUT "channel_layout"                    //音频声道排列方式（stereo、mono等）

// reserved for user
#define IJKM_KEY_STREAMS        "streams"

struct AVFormatContext;
typedef struct IjkMediaMeta IjkMediaMeta;

IjkMediaMeta *ijkmeta_create();
void ijkmeta_reset(IjkMediaMeta *meta);
void ijkmeta_destroy(IjkMediaMeta *meta);
void ijkmeta_destroy_p(IjkMediaMeta **meta);

void ijkmeta_lock(IjkMediaMeta *meta);
void ijkmeta_unlock(IjkMediaMeta *meta);

void ijkmeta_append_child_l(IjkMediaMeta *meta, IjkMediaMeta *child);
void ijkmeta_set_int64_l(IjkMediaMeta *meta, const char *name, int64_t value);
void ijkmeta_set_string_l(IjkMediaMeta *meta, const char *name, const char *value);
void ijkmeta_set_avformat_context_l(IjkMediaMeta *meta, struct AVFormatContext *ic);

// must be freed with free();
const char   *ijkmeta_get_string_l(IjkMediaMeta *meta, const char *name);
int64_t       ijkmeta_get_int64_l(IjkMediaMeta *meta, const char *name, int64_t defaultValue);
size_t        ijkmeta_get_children_count_l(IjkMediaMeta *meta);
// do not free
IjkMediaMeta *ijkmeta_get_child_l(IjkMediaMeta *meta, size_t index);

#endif//IJKPLAYER__IJKMETA_H
