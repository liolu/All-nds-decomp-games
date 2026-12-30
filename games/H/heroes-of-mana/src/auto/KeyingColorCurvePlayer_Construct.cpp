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
struct KeyingColorCurvePlayer {
    void *vtable;
    s32 data;
    u8 unk_08[0x10];
    u8 color[4];
};

extern "C" {
extern s32 gKeyingColorCurvePlayerVtable[];
void *KeyingColorCurvePlayer_Construct(KeyingColorCurvePlayer *self, s32 data) {
    self->vtable   = gKeyingColorCurvePlayerVtable;
    self->color[0] = 0;
    self->color[1] = 0;
    self->color[2] = 0;
    self->color[3] = 0xff;
    self->data     = data;
    ((VPlayer *) self)->Reset();
    return self;
}
}
