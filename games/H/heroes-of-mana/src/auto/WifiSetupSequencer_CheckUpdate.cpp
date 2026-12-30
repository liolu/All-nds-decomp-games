/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct S8 {
    u16 a;
    u8 b0;
    u8 b1;
    u16 c;
    u16 d;
};
struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual S8 f6();
    virtual s32 f7();
    virtual void f8();
    virtual s32 f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual S8 f14();
};
struct O {
    u8 pad[0x14];
    VA *f14;
    u8 pad2[0xc];
    VA *f24;
};
extern "C" s32 WifiSetupSequencer_CheckUpdate(O *o) {
    if (o->f14->f7() != 0) {
        return 2;
    }
    if (o->f14->f9() != 0) {
        return 2;
    }
    S8 want = o->f24->f14();
    S8 cur  = o->f14->f6();
    if (cur.a != want.a || cur.b0 != want.b0 || cur.b1 != want.b1) {
        return 2;
    }
    return 1;
}
