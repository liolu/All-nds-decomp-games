/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct SndSeqInfo {
    u8 pad0[0x20];
    u8 volume;
} SndSeqInfo;

typedef struct SndPlayer {
    u8 pad0[4];
    SndSeqInfo *seq;
    u8 pad8[0x14];
    u8 fader[0x10];
    u8 status;
    u8 finished;
    u8 pad2e;
    u8 prepared;
    u32 tag;
    u8 pad34[8];
    u8 playerNo;
    u8 pad3d;
    s16 volume;
    u8 vol40;
    u8 vol41;
} SndPlayer;

extern u8 sPrioList[];
extern s16 data_020348b8[];

u32 SND_GetPlayerStatus(void);
SndPlayer *func_0200789c(void *, SndPlayer *);
s32 SND_IsFinishedCommandTag(u32);
void ShutdownPlayer(SndPlayer *);
void func_020077f0(void *);
s32 NNSi_SndFaderGet(void *);
void SND_SetPlayerVolume(s32, s32);
s32 func_020077d8(void *);
void ForceStopSeq(SndPlayer *);
void SND_StartPreparedSeq(s32);

void NNSi_SndPlayerMain(void) {
    u32 status;
    SndPlayer *p;
    SndPlayer *next;
    s32 vol;
    s32 a;
    s32 b;
    s32 c;

    status = SND_GetPlayerStatus();
    for (p = func_0200789c(sPrioList, NULL); p != NULL; p = next) {
        next = func_0200789c(sPrioList, p);
        if (!p->finished) {
            if (SND_IsFinishedCommandTag(p->tag)) {
                p->finished = 1;
            }
        }
        if (p->finished && !(status & (1 << p->playerNo))) {
            ShutdownPlayer(p);
            continue;
        }
        func_020077f0(p->fader);
        a   = data_020348b8[p->vol41];
        b   = data_020348b8[p->vol40];
        c   = data_020348b8[p->seq->volume];
        vol = data_020348b8[NNSi_SndFaderGet(p->fader) >> 8];
        vol += c + (b + a);
        if (vol < -0x8000) {
            vol = -0x8000;
        } else if (vol > 0x7fff) {
            vol = 0x7fff;
        }
        if (vol != p->volume) {
            SND_SetPlayerVolume(p->playerNo, vol);
            p->volume = vol;
        }
        if (p->status == 2 && func_020077d8(p->fader)) {
            ForceStopSeq(p);
        }
        if (p->prepared) {
            SND_StartPreparedSeq(p->playerNo);
            p->prepared = 0;
        }
    }
}
