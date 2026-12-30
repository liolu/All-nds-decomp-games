/* compiler: 2.0/sp1p5 */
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
    virtual s32 GetFrame(s32);
};
extern "C" void SpriteAnim_SetFrameClamped(SpriteAnimView *, Fx);
extern "C" void SpriteAnim_RefreshCell(SpriteAnimView *);

extern "C" void SpriteAnim_SetFrame(SpriteAnimView *anim, s32 frame) {
    Fx fixedFrame;
    if (frame == anim->GetFrame(frame)) {
        return;
    }
    fixedFrame.v = frame << 16;
    SpriteAnim_SetFrameClamped(anim, fixedFrame);
    SpriteAnim_RefreshCell(anim);
}
