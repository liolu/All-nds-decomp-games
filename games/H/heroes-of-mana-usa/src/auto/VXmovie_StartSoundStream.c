/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x108];
    u64 played;
    u64 total;
    u8 *bufL;
    u8 *bufR;
    u32 f120;
    u32 nblk;
} Movie;

typedef struct {
    u8 pad[0xAC];
    u32 vol : 7;
    u32 rest : 25;
} SndCfg;

extern Movie *sMovieWork;
extern SndCfg *gSoundWork;
u64 _ull_mod(u64, u64);
void MI_CpuCopy8(const void *, void *, u32);
void DC_StoreRange(void *, u32);
void SND_LockChannel(s32, s32);
void SND_SetupChannelPcm(s32, s32, const void *, s32, s32, s32, s32, s32, s32, s32);
void SND_SetupAlarm(s32, s32, s32, void (*)(void), s32);
void SND_StartTimer(s32, s32, s32, s32);
s32 SND_FlushCommand(s32);
void VXmovie_SoundCallbackFunction(void);

void VXmovie_StartSoundStream(u32 rate) {
    u16 tmp[0x80];
    u32 j;
    u32 i;
    u32 n;
    u32 timer;
    s32 period;

    n = _ull_mod(sMovieWork->played, sMovieWork->nblk) << 7;
    if (n != 0) {
        for (i = 0; i < n; i += 0x80) {
            MI_CpuCopy8(sMovieWork->bufL, tmp, 0x100);
            for (j = 0; j < (sMovieWork->nblk - 1) << 7; j++) {
                MI_CpuCopy8(sMovieWork->bufL + j * 2 + 0x100, sMovieWork->bufL + j * 2, 0x100);
            }
            MI_CpuCopy8(tmp, sMovieWork->bufL + ((sMovieWork->nblk - 1) << 8), 0x100);
            MI_CpuCopy8(sMovieWork->bufR, tmp, 0x100);
            for (j = 0; j < (sMovieWork->nblk - 1) << 7; j++) {
                MI_CpuCopy8(sMovieWork->bufR + j * 2 + 0x100, sMovieWork->bufR + j * 2, 0x100);
            }
            MI_CpuCopy8(tmp, sMovieWork->bufR + ((sMovieWork->nblk - 1) << 8), 0x100);
        }
        sMovieWork->total -= sMovieWork->played;
        sMovieWork->played = 0;
        sMovieWork->f120   = sMovieWork->total << 7;
    }
    timer  = 0xFFB0FF / rate;
    period = timer * 4;
    DC_StoreRange(sMovieWork->bufL, sMovieWork->nblk << 8);
    DC_StoreRange(sMovieWork->bufR, sMovieWork->nblk << 8);
    SND_LockChannel(0x30, 0);
    SND_SetupChannelPcm(4, 1, sMovieWork->bufL, 1, 0, (sMovieWork->nblk << 7) >> 1, gSoundWork->vol, 0, timer, 0);
    SND_SetupChannelPcm(5, 1, sMovieWork->bufR, 1, 0, (sMovieWork->nblk << 7) >> 1, gSoundWork->vol, 0, timer, 0x7F);
    SND_SetupAlarm(0, period, period, VXmovie_SoundCallbackFunction, 0);
    SND_StartTimer(0x30, 0, 1, 0);
    SND_FlushCommand(1);
}
