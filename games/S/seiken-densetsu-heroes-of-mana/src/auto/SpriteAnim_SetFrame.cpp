/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
};
struct VA {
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
    virtual s32 f14(s32);
};
extern "C" void SpriteAnim_SetFrameClamped(VA *, Fx);
extern "C" void SpriteAnim_RefreshCell(VA *);

extern "C" void SpriteAnim_SetFrame(VA *o, s32 a) {
    Fx t;
    if (a == o->f14(a)) {
        return;
    }
    t.v = a << 16;
    SpriteAnim_SetFrameClamped(o, t);
    SpriteAnim_RefreshCell(o);
}
