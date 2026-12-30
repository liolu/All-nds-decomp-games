/* compiler: 2.0/base -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct MovieFlags {
    u32 frameDue : 1;
    u32 unk_1 : 1;
    u32 vblankSeen : 1;
    u32 lcdOff : 1;
    u32 unk_4 : 1;
    u32 hasSubMovie : 1;
    u32 rest : 26;
} MovieFlags;

typedef struct MovieState {
    u8 unk_00[0x48];
    u8 hdrA[0x48];
    u8 hdrB[0x48];
    u8 alarm[0x2c];
    MovieFlags flags;
    s64 start;
    s64 frame;
    u16 *bufL;
    u16 *bufR;
    u32 pos;
    u32 nblk;
} MovieState;

typedef struct SkanaFileKey {
    s32 type;
    s32 idx;
} SkanaFileKey;

extern MovieState *sMovieWork;
extern DisplayWork *gDisplay;
extern u8 gSkanaFile[];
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

static inline s64 GetFreeBlocks(MovieState *m) {
    s64 blocks = m->frame - m->start;
    blocks     = m->nblk - blocks;
    return blocks;
}

void VXmovie_PlayMovieFile(s32 movieNo, s32 extra1, s32 extra2, s32 extra3) {
    SkanaFileKey fileKey;
    s32 size;
    s32 subDecoder;
    s32 shownCount;
    u32 decodedCount;
    s32 fade;
    s32 pos;
    s32 frameCount;
    s32 fadeFlag;
    s32 lowWater;
    s32 i;
    u64 ticks;
    s32 diff;
    u32 fps;
    s32 decoder;
    u8 started;
    u32 period;

    fade                          = 0;
    started                       = 0;
    sMovieWork->flags.hasSubMovie = 0;
    shownCount                    = 0;
    decodedCount                  = 0;
    fadeFlag                      = 0;
    fileKey.type                  = 0xb;
    fileKey.idx                   = movieNo * 2;
    if (FS_SeekFile(gSkanaFile, GetFilePosForSkana(2, &fileKey, &size), 0) == 0) {
        OS_Terminate();
    }
    MIi_CpuCopy16(gSkanaFile, sMovieWork->hdrA, 0x48);
    fileKey.idx = movieNo * 2 + 1;
    pos         = GetFilePosForSkana(2, &fileKey, &size);
    if (size != 0) {
        if (FS_SeekFile(gSkanaFile, pos, 0) == 0) {
            OS_Terminate();
        }
        MIi_CpuCopy16(gSkanaFile, sMovieWork->hdrB, 0x48);
        sMovieWork->flags.hasSubMovie = 1;
    }
    decoder = Movie_CreateDecoder(sMovieWork->hdrA, 4, 0);
    if (decoder == 0) {
        return;
    }
    if (sMovieWork->flags.hasSubMovie) {
        subDecoder = Movie_CreateDecoder(sMovieWork->hdrB, 4, 0);
        if (subDecoder == 0) {
            return;
        }
    }
    frameCount       = Movie_GetFrameCount(decoder);
    fps              = (Movie_GetSampleRate(decoder) << 16) / (Movie_GetFrameRate(decoder) << 7);
    sMovieWork->nblk = (fps + 0x11) * 5;
    sMovieWork->bufL = OS_AllocFromHeap(0, -1, sMovieWork->nblk << 8);
    sMovieWork->bufR = OS_AllocFromHeap(0, -1, sMovieWork->nblk << 8);
    memset(sMovieWork->bufL, 0, sMovieWork->nblk << 8);
    memset(sMovieWork->bufR, 0, sMovieWork->nblk << 8);
    sMovieWork->start          = 0;
    sMovieWork->pos            = 0;
    sMovieWork->frame          = 0;
    sMovieWork->flags.unk_1    = 0;
    sMovieWork->flags.frameDue = 1;
    OS_CreateAlarm(sMovieWork->alarm);
    ticks  = OS_GetTick();
    period = ((u64) (0xF42400000LL / Movie_GetFrameRate(decoder)) * 33514 >> 6) / 1000;
    OS_SetPeriodicAlarm(sMovieWork->alarm, ticks + 5, period, AlarmIntrForMovie, NULL);
    if (Movie_ReadNextFrame(decoder)) {
        lowWater = (fps + 0x11) * 3;
        do {
            if (((*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
                if (!sMovieWork->flags.lcdOff && PM_GetLCDPower() == 1) {
                    PM_SetLCDPower(0);
                    sMovieWork->flags.lcdOff = 1;
                }
            } else {
                if (sMovieWork->flags.lcdOff && PM_GetLCDPower() == 0 && PM_SetLCDPower(1)) {
                    sMovieWork->flags.lcdOff = 0;
                }
            }
            if (sMovieWork->flags.hasSubMovie) {
                Movie_ReadNextFrame(subDecoder);
            }
            Movie_DecodeVideoFrame(decoder);
            if (sMovieWork->flags.hasSubMovie) {
                Movie_DecodeVideoFrame(subDecoder);
            }
            decodedCount++;
            if ((OS_GetConsoleType() & 0x40000000) || (OS_GetConsoleType() & 0x80000000)) {
                ticks = Movie_GetFrameAudioChunkCount(decoder);
                for (i = 0; i < ticks; i++) {
                    if (started) {
                        do {
                            DummyCall();
                        } while (GetFreeBlocks(sMovieWork) == 0);
                    }
                    Movie_DecodeAudioChunk(decoder, sMovieWork->bufL + sMovieWork->pos);
                    Movie_DecodeAudioChunk(decoder, sMovieWork->bufR + sMovieWork->pos);
                    DC_StoreRange(sMovieWork->bufL + sMovieWork->pos, 0x100);
                    DC_StoreRange(sMovieWork->bufR + sMovieWork->pos, 0x100);
                    sMovieWork->pos += 0x80;
                    if (sMovieWork->pos == sMovieWork->nblk << 7) {
                        sMovieWork->pos = 0;
                    }
                    sMovieWork->frame++;
                }
                if (!started && decodedCount >= 4) {
                    VXmovie_StartSoundStream(Movie_GetSampleRate(decoder));
                    started = 1;
                }
            }
            if (decodedCount >= 4) {
                diff = sMovieWork->frame - sMovieWork->start;
                if (sMovieWork->flags.lcdOff || (diff <= lowWater && fadeFlag == 0)) {
                    Movie_SkipDisplayFrame(decoder);
                    if (sMovieWork->flags.hasSubMovie) {
                        Movie_SkipDisplayFrame(subDecoder);
                    }
                    fadeFlag = 1;
                    if (FadeOutInMovie(&fade) != 1) {
                        goto input;
                    }
                    break;
                } else {
                    do {
                        DummyCall();
                    } while (sMovieWork->flags.frameDue == 0);
                    if (FadeOutInMovie(&fade) == 1) {
                        break;
                    }
                    do {
                        DummyCall();
                    } while (sMovieWork->flags.vblankSeen != 1);
                    sMovieWork->flags.vblankSeen = 0;
                    Movie_BlitFrame(decoder, VXmovie_GetBackBuffer(), 0x100);
                    if (sMovieWork->flags.hasSubMovie) {
                        Movie_BlitFrame(subDecoder, VXmovie_GetSubBackBuffer(), 0x100);
                    }
                    fadeFlag                   = 0;
                    sMovieWork->flags.frameDue = 0;
                }
            }
        input:
            GetKeyAndTouch();
            if (!gBattle->isMultiplayer) {
                if ((gDisplay->keysHeld & 2) ||
                    (0xb == movieNo && (GetTouchPanelStatus() == 3 || (gDisplay->keysHeld & 0x2fff)))) {
                    if (fade == 0) {
                        fade = 0x10;
                    }
                }
            }
            shownCount++;
            if (shownCount == frameCount - 0x11 && fade == 0) {
                fade = 0x10;
            }
            if (gBattle->workLoaded) {
                if (CallTrsForMainLoop() == 0) {
                    gBattle->linkError = 1;
                }
            }
        } while (Movie_ReadNextFrame(decoder));
    }
    if (((OS_GetConsoleType() & 0x40000000) || (OS_GetConsoleType() & 0x80000000)) && started == 1) {
        VXmovie_StopSound();
    }
    OS_CancelAlarm(sMovieWork->alarm);
    if (sMovieWork->bufL) {
        OS_FreeToHeap(0, -1, sMovieWork->bufL);
        sMovieWork->bufL = NULL;
    }
    if (sMovieWork->bufR) {
        OS_FreeToHeap(0, -1, sMovieWork->bufR);
        sMovieWork->bufR = NULL;
    }
    Movie_DestroyDecoder(decoder);
    if (sMovieWork->flags.hasSubMovie) {
        Movie_DestroyDecoder(subDecoder);
    }
    FS_CloseFile(sMovieWork->hdrA);
    if (sMovieWork->flags.hasSubMovie) {
        FS_CloseFile(sMovieWork->hdrB);
    }
}
