/* compiler: 2.0/base -profile */
#include "m2c.h"

typedef struct MvFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 rest : 26;
} MvFlags;

typedef struct Movie {
    u8 unk_00[0x48];
    u8 hdrA[0x48];
    u8 hdrB[0x48];
    u8 alarm[0x2c];
    MvFlags fl;
    s64 start;
    s64 frame;
    u16 *bufL;
    u16 *bufR;
    u32 pos;
    u32 nblk;
} Movie;

typedef struct Gl {
    u8 unk_00[4];
    u32 g0 : 2;
    u32 trs : 1;
    u32 grest : 29;
    u8 unk_08[8];
    u32 h0 : 1;
    u32 hmid : 28;
    u32 noKey : 1;
    u32 hrest : 2;
} Gl;

typedef struct Pad {
    u8 unk_00[0x148];
    u16 trg;
} Pad;

typedef struct Key {
    s32 type;
    s32 idx;
} Key;

extern Movie *data_ov110_020deec0;
extern Gl *data_ov000_0204d468;
extern Pad *data_ov000_0204d46c;
extern u8 data_02038540[];
void AlarmIntrForMovie();

s32 GetFilePosForSkana();
s32 FS_SeekFile();
void OS_Terminate();
void MIi_CpuCopy16();
s32 Movie_CreateDecoder();
s32 Movie_GetFrameCount();
u32 Movie_GetSampleRate();
u32 Movie_GetFrameRate();
void *OS_AllocFromHeap();
void *memset();
void OS_CreateAlarm();
u64 OS_GetTick();
void OS_SetPeriodicAlarm(void *, u64, u64, void (*)(), void *);
s32 Movie_ReadNextFrame();
s32 PM_GetLCDPower();
s32 PM_SetLCDPower();
void Movie_DecodeVideoFrame();
u32 OS_GetConsoleType();
u32 Movie_GetFrameAudioChunkCount();
void DummyCall();
void Movie_DecodeAudioChunk();
void DC_StoreRange();
void VXmovie_StartSoundStream();
void Movie_SkipDisplayFrame();
s32 FadeOutInMovie();
void *VXmovie_GetBackBuffer();
void *VXmovie_GetSubBackBuffer();
void Movie_BlitFrame();
void GetKeyAndTouch();
s32 GetTouchPanelStatus();
s32 CallTrsForMainLoop();
void VXmovie_StopSound();
void OS_CancelAlarm();
void OS_FreeToHeap();
void Movie_DestroyDecoder();
void FS_CloseFile();

static inline s64 GetFreeBlocks(Movie *m) {
    s64 blocks = m->frame - m->start;
    blocks     = m->nblk - blocks;
    return blocks;
}

void VXmovie_PlayMovieFile(s32 id, s32 extra1, s32 extra2, s32 extra3) {
    Key key;
    s32 size;
    s32 sub;
    s32 cnt;
    u32 frameCnt;
    s32 fade;
    s32 pos;
    s32 nframes;
    s32 fadeFlag;
    s32 thr;
    s32 i;
    u64 n;
    s32 diff;
    u32 fps;
    s32 h;
    u8 started;
    u32 period;

    fade                       = 0;
    started                    = 0;
    data_ov110_020deec0->fl.b5 = 0;
    cnt                        = 0;
    frameCnt                   = 0;
    fadeFlag                   = 0;
    key.type                   = 0xb;
    key.idx                    = id * 2;
    if (FS_SeekFile(data_02038540, GetFilePosForSkana(2, &key, &size), 0) == 0) {
        OS_Terminate();
    }
    MIi_CpuCopy16(data_02038540, data_ov110_020deec0->hdrA, 0x48);
    key.idx = id * 2 + 1;
    pos     = GetFilePosForSkana(2, &key, &size);
    if (size != 0) {
        if (FS_SeekFile(data_02038540, pos, 0) == 0) {
            OS_Terminate();
        }
        MIi_CpuCopy16(data_02038540, data_ov110_020deec0->hdrB, 0x48);
        data_ov110_020deec0->fl.b5 = 1;
    }
    h = Movie_CreateDecoder(data_ov110_020deec0->hdrA, 4, 0);
    if (h == 0) {
        return;
    }
    if (data_ov110_020deec0->fl.b5) {
        sub = Movie_CreateDecoder(data_ov110_020deec0->hdrB, 4, 0);
        if (sub == 0) {
            return;
        }
    }
    nframes                   = Movie_GetFrameCount(h);
    fps                       = (Movie_GetSampleRate(h) << 16) / (Movie_GetFrameRate(h) << 7);
    data_ov110_020deec0->nblk = (fps + 0x11) * 5;
    data_ov110_020deec0->bufL = OS_AllocFromHeap(0, -1, data_ov110_020deec0->nblk << 8);
    data_ov110_020deec0->bufR = OS_AllocFromHeap(0, -1, data_ov110_020deec0->nblk << 8);
    memset(data_ov110_020deec0->bufL, 0, data_ov110_020deec0->nblk << 8);
    memset(data_ov110_020deec0->bufR, 0, data_ov110_020deec0->nblk << 8);
    data_ov110_020deec0->start = 0;
    data_ov110_020deec0->pos   = 0;
    data_ov110_020deec0->frame = 0;
    data_ov110_020deec0->fl.b1 = 0;
    data_ov110_020deec0->fl.b0 = 1;
    OS_CreateAlarm(data_ov110_020deec0->alarm);
    n      = OS_GetTick();
    period = ((u64) (0xF42400000LL / Movie_GetFrameRate(h)) * 33514 >> 6) / 1000;
    OS_SetPeriodicAlarm(data_ov110_020deec0->alarm, n + 5, period, AlarmIntrForMovie, NULL);
    if (Movie_ReadNextFrame(h)) {
        thr = (fps + 0x11) * 3;
        do {
            if (((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) == 1) {
                if (!data_ov110_020deec0->fl.b3 && PM_GetLCDPower() == 1) {
                    PM_SetLCDPower(0);
                    data_ov110_020deec0->fl.b3 = 1;
                }
            } else {
                if (data_ov110_020deec0->fl.b3 && PM_GetLCDPower() == 0 && PM_SetLCDPower(1)) {
                    data_ov110_020deec0->fl.b3 = 0;
                }
            }
            if (data_ov110_020deec0->fl.b5) {
                Movie_ReadNextFrame(sub);
            }
            Movie_DecodeVideoFrame(h);
            if (data_ov110_020deec0->fl.b5) {
                Movie_DecodeVideoFrame(sub);
            }
            frameCnt++;
            if ((OS_GetConsoleType() & 0x40000000) || (OS_GetConsoleType() & 0x80000000)) {
                n = Movie_GetFrameAudioChunkCount(h);
                for (i = 0; i < n; i++) {
                    if (started) {
                        do {
                            DummyCall();
                        } while (GetFreeBlocks(data_ov110_020deec0) == 0);
                    }
                    Movie_DecodeAudioChunk(h, data_ov110_020deec0->bufL + data_ov110_020deec0->pos);
                    Movie_DecodeAudioChunk(h, data_ov110_020deec0->bufR + data_ov110_020deec0->pos);
                    DC_StoreRange(data_ov110_020deec0->bufL + data_ov110_020deec0->pos, 0x100);
                    DC_StoreRange(data_ov110_020deec0->bufR + data_ov110_020deec0->pos, 0x100);
                    data_ov110_020deec0->pos += 0x80;
                    if (data_ov110_020deec0->pos == data_ov110_020deec0->nblk << 7) {
                        data_ov110_020deec0->pos = 0;
                    }
                    data_ov110_020deec0->frame++;
                }
                if (!started && frameCnt >= 4) {
                    VXmovie_StartSoundStream(Movie_GetSampleRate(h));
                    started = 1;
                }
            }
            if (frameCnt >= 4) {
                diff = data_ov110_020deec0->frame - data_ov110_020deec0->start;
                if (data_ov110_020deec0->fl.b3 || (diff <= thr && fadeFlag == 0)) {
                    Movie_SkipDisplayFrame(h);
                    if (data_ov110_020deec0->fl.b5) {
                        Movie_SkipDisplayFrame(sub);
                    }
                    fadeFlag = 1;
                    if (FadeOutInMovie(&fade) != 1) {
                        goto input;
                    }
                    break;
                } else {
                    do {
                        DummyCall();
                    } while (data_ov110_020deec0->fl.b0 == 0);
                    if (FadeOutInMovie(&fade) == 1) {
                        break;
                    }
                    do {
                        DummyCall();
                    } while (data_ov110_020deec0->fl.b2 != 1);
                    data_ov110_020deec0->fl.b2 = 0;
                    Movie_BlitFrame(h, VXmovie_GetBackBuffer(), 0x100);
                    if (data_ov110_020deec0->fl.b5) {
                        Movie_BlitFrame(sub, VXmovie_GetSubBackBuffer(), 0x100);
                    }
                    fadeFlag                   = 0;
                    data_ov110_020deec0->fl.b0 = 0;
                }
            }
        input:
            GetKeyAndTouch();
            if (!data_ov000_0204d468->noKey) {
                if ((data_ov000_0204d46c->trg & 2) ||
                    (0xb == id && (GetTouchPanelStatus() == 3 || (data_ov000_0204d46c->trg & 0x2fff)))) {
                    if (fade == 0) {
                        fade = 0x10;
                    }
                }
            }
            cnt++;
            if (cnt == nframes - 0x11 && fade == 0) {
                fade = 0x10;
            }
            if (data_ov000_0204d468->trs) {
                if (CallTrsForMainLoop() == 0) {
                    data_ov000_0204d468->h0 = 1;
                }
            }
        } while (Movie_ReadNextFrame(h));
    }
    if (((OS_GetConsoleType() & 0x40000000) || (OS_GetConsoleType() & 0x80000000)) && started == 1) {
        VXmovie_StopSound();
    }
    OS_CancelAlarm(data_ov110_020deec0->alarm);
    if (data_ov110_020deec0->bufL) {
        OS_FreeToHeap(0, -1, data_ov110_020deec0->bufL);
        data_ov110_020deec0->bufL = NULL;
    }
    if (data_ov110_020deec0->bufR) {
        OS_FreeToHeap(0, -1, data_ov110_020deec0->bufR);
        data_ov110_020deec0->bufR = NULL;
    }
    Movie_DestroyDecoder(h);
    if (data_ov110_020deec0->fl.b5) {
        Movie_DestroyDecoder(sub);
    }
    FS_CloseFile(data_ov110_020deec0->hdrA);
    if (data_ov110_020deec0->fl.b5) {
        FS_CloseFile(data_ov110_020deec0->hdrB);
    }
}
