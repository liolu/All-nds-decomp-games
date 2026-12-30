/* compiler: 1.2/sp3 */
#include "m2c.h"
extern struct SndCtx {
    s32 a;
    s32 b;
    s32 c;
    u32 buf0;
    u32 buf1;
    u32 size;
    s32 g;
    s32 h;
    s32 i;
    u32 t0;
    u32 t1;
    u32 sh;
    u32 pad[3];
    u8 fader[0x10];
    s32 busy;
    s32 vol;
} sCaptureContext;
void NNSi_SndFaderUpdate(void *);
s32 NNSi_SndFaderIsFinished(void *);
void NNSi_SndCaptureStop(void);
s32 NNSi_SndFaderGet(void *);
void SND_SetChannelVolume(u32, s32, s32);

void NNSi_SndCaptureMain(void) {
    struct SndCtx *c = &sCaptureContext;
    s32 v;
    u8 *f;
    if (c->a == 0) {
        return;
    }
    if (c->b != 0) {
        return;
    }
    f = c->fader;
    NNSi_SndFaderUpdate(f);
    if (c->busy != 0 && NNSi_SndFaderIsFinished(f) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    v = NNSi_SndFaderGet(f) >> 8;
    if (v != c->vol) {
        SND_SetChannelVolume(c->t0, v, 0);
        c->vol = v;
    }
}
