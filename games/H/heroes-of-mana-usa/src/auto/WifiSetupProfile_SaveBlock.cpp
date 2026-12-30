/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VB {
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
    virtual s32 f11(s32, s32, s32);
};
struct A {
    u8 unk_0[0x584];
    s32 unk_584;
    s32 unk_588;
};

extern "C" s32 WifiSetupProfile_SaveBlock(A *a, VB *b) {
    s32 n = a->unk_584;
    if (n <= 0) {
        return 3;
    }
    return b->f11(2, a->unk_588, n);
}
