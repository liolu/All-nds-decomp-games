#include "m2c.h"
struct VPlayer {
    virtual s32 vfunc_00();
    virtual s32 vfunc_04();
    virtual s32 vfunc_08();
    virtual s32 Reset();
    virtual s32 vfunc_10();
    virtual s32 vfunc_14();
    virtual s32 vfunc_18();
    virtual s32 vfunc_1C();
    virtual s32 vfunc_20();
    virtual s32 vfunc_24();
    virtual s32 vfunc_28();
    virtual s32 vfunc_2C();
    virtual s32 vfunc_30();
    virtual s32 vfunc_34();
    virtual s32 vfunc_38();
    virtual s32 vfunc_3C();
};
extern "C" {
extern s32 gKeyingFCurvePlayerVtable[];
void *KeyingFCurvePlayer_ConstructFromData(void *self, s32 data) {
    *(void **) self               = (void *) gKeyingFCurvePlayerVtable;
    *(s32 *) ((u8 *) self + 0x18) = 0;
    *(s32 *) ((u8 *) self + 4)    = data;
    ((VPlayer *) self)->Reset();
    return self;
}
}
