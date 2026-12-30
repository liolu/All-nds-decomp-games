#include "m2c.h"

struct ResourceList {
    virtual void f0();
    virtual void f1();
    virtual s32 SetData(s32);
    virtual void f3();
    virtual void f4();
    virtual s32 GetAnimCount();
    virtual s32 GetAnim(s32);
};

extern "C" {
void SpriteAnim_SetFrameClamped(void *, s32);
void SpriteAnim_RefreshCell(void *);

void SpriteAnim_ForceAnim(u8 *anim, s32 animNo) {
    s32 animData;
    volatile s32 zero;

    if (animNo >= ((ResourceList *) (anim + 4))->GetAnimCount()) {
        return;
    }
    animData = ((ResourceList *) (anim + 4))->GetAnim(animNo);
    if (((ResourceList *) (anim + 0x28))->SetData(animData) != 1) {
        return;
    }
    *(s32 *) (anim + 0x38) = animNo;
    zero                   = 0;
    SpriteAnim_SetFrameClamped(anim, 0);
    SpriteAnim_RefreshCell(anim);
}
}
