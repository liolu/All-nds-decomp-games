/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
};
struct R {
    s32 v;
    R() {}
};
struct Fa {
    s32 v;
    Fa(s32 x) :
        v(x) {}
};
struct Sink {
    virtual void f0();
    virtual void f1();
    virtual R f2();
    virtual void f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual void f6();
};
struct Cfg {
    u8 pad[0x18];
    u8 a;
    u8 p1[7];
    u8 b;
    u8 p2[7];
    u8 c;
};
struct Obj {
    virtual void v0();
    u32 p4[4];
    Cfg *cfg;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    Sink *s28;
    Sink *s2c;
    Sink *s30;
    s32 cnt;
};
extern "C" void SceneCamera_SetYaw(s32, Fx, Fa);
extern "C" void SceneCamera_SetPitch(s32, Fx, Fa);
extern "C" void SceneCamera_SetDistance(s32, Fx, Fa);
extern "C" void CameraFCurveEvent_Update(Obj *o);

void CameraFCurveEvent_Update(Obj *o) {
    o->cnt = o->cnt + 1;
    if (o->s28 != 0) {
        o->s28->f6();
        if (o->s28->f5() >= o->s28->f4() && o->cfg->a != 0) {
            o->s28->f3();
        }
    }
    if (o->s2c != 0) {
        o->s2c->f6();
        if (o->s2c->f5() >= o->s2c->f4() && o->cfg->b != 0) {
            o->s2c->f3();
        }
    }
    if (o->s30 != 0) {
        o->s30->f6();
        if (o->s30->f5() >= o->s30->f4() && o->cfg->c != 0) {
            o->s30->f3();
        }
    }
    if (o->s28 != 0) {
        Fx q;
        R t = o->s28->f2();
        SceneCamera_SetYaw(o->f18, (q.v = o->f1c + t.v, q), Fa(t.v));
    }
    if (o->s2c != 0) {
        Fx q;
        R t = o->s2c->f2();
        SceneCamera_SetPitch(o->f18, (q.v = o->f20 + t.v, q), Fa(t.v));
    }
    if (o->s30 != 0) {
        Fx q;
        R t = o->s30->f2();
        SceneCamera_SetDistance(o->f18, (q.v = o->f24 + t.v, q), Fa(t.v));
    }
}
