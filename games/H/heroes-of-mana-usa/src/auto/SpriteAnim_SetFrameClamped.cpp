#include "m2c.h"

struct Fx {
    s32 v;
};

struct SpriteAnimView {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual s32 GetSeqSlot3();
    virtual void f16();
    virtual s32 GetFlagBit1();
};

extern "C" {
void SpriteAnim_SetFrameClamped(u8 *anim, Fx frame) {
    volatile s32 tmp[2];
    s32 frameCount;
    s32 newFrame;

    newFrame   = frame.v;
    frameCount = ((SpriteAnimView *) anim)->GetSeqSlot3();
    if (frameCount <= (frame.v >> 16)) {
        if (frameCount <= 0) {
            newFrame = 0;
        } else if (((SpriteAnimView *) anim)->GetFlagBit1() != 1) {
            newFrame = frameCount << 16;
        } else {
            tmp[1]   = frameCount << 16;
            tmp[0]   = frameCount << 16;
            newFrame = frame.v - (frameCount << 16);
        }
    }
    *(s32 *) (anim + 0x3C) = newFrame;
}
}
