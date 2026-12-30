/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xe8];
    u8 fader[0x110 - 0xe8];
    s32 active : 1;
    s32 playing : 1;
    s32 start : 1;
    s32 autoStop : 1;
    s32 rest : 28;
    s32 f114;
    s32 f118;
    u8 pad2[0x154 - 0x11c];
    s32 vol;
    s32 curVol;
    u8 pad3[0x170 - 0x15c];
} StrmPlayer;

extern StrmPlayer sStrmPlayers[4];
extern s16 sDecibelSquareTable[];

void SndArcStrm_ForceStopStrm(StrmPlayer *p);
s32 NNS_SndStrmStart(StrmPlayer *p);
void NNSi_SndFaderUpdate(void *f);
s32 NNSi_SndFaderGet(void *f);
void NNS_SndStrmSetVolume(StrmPlayer *p, s32 v);
s32 NNSi_SndFaderIsFinished(void *f);

void NNSi_SndArcStrmMain(void) {
    s32 i;
    s32 vol;
    s32 v0;
    s32 v1;
    StrmPlayer *p = sStrmPlayers;
    for (i = 0; i < 4; i++, p++) {
        if (!p->active) {
            continue;
        }
        if (p->f114 == 0) {
            SndArcStrm_ForceStopStrm(p);
            continue;
        }
        if (p->start && p->f118 != 0) {
            NNS_SndStrmStart(p);
            p->playing = 1;
            p->start   = 0;
        }
        if (!p->playing) {
            continue;
        }
        NNSi_SndFaderUpdate(p->fader);
        v0  = sDecibelSquareTable[p->vol];
        v1  = sDecibelSquareTable[NNSi_SndFaderGet(p->fader) >> 8];
        vol = v1 + v0;
        if (vol != p->curVol) {
            NNS_SndStrmSetVolume(p, vol);
            p->curVol = vol;
        }
        if (p->autoStop && NNSi_SndFaderIsFinished(p->fader) != 0) {
            SndArcStrm_ForceStopStrm(p);
        }
    }
}
