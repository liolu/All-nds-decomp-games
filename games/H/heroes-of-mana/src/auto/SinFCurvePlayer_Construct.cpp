#include "m2c.h"
struct FCurvePlayer {
    virtual s32 f0();
    virtual s32 f1();
    virtual s32 f2();
    virtual s32 Reset();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 f7();
    virtual s32 f8();
    virtual s32 f9();
    virtual s32 f10();
    virtual s32 f11();
    virtual s32 f12();
    virtual s32 f13();
    virtual s32 f14();
    virtual s32 f15();
};
extern "C" {
extern s32 gSinFCurvePlayerVtable[];
void *SinFCurvePlayer_Construct(void *player, s32 data) {
    *(void **) player              = (void *) gSinFCurvePlayerVtable;
    *(s32 *) ((u8 *) player + 0xc) = 0;
    *(s32 *) ((u8 *) player + 4)   = data;
    ((FCurvePlayer *) player)->Reset();
    return player;
}
}
