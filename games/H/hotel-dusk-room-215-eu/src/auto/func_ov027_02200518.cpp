#include "m2c.h"

struct Ret3 {
    struct {
        s32 w0, w1;
    } h;
    s32 v;
};
struct Src {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Ret3 get(s32);
};
struct Obj {
    s8 unk_00[0xC];
    s8 unk_0C[0x688];
    s32 bufs[3];
    s8 unk_6A0[0xCA4 - 0x6A0];
    s32 unk_CA4;
    s8 unk_CA8;
};
extern "C" {
s32 func_02004f44(s32);
s32 func_02004f84(s32);
void func_02027d70(void *, Src *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);

s32 func_ov027_02200518(Obj *arg0, Src *arg1) {
    Ret3 ret;
    s32 p;
    s32 i;

    arg0->unk_CA8 = 0;
    if (arg1 != 0) {
        ret = arg1->get(0x15);
        if (ret.h.w0 == 0xA) {
            arg0->unk_CA4 = ret.v;
        } else {
            p = func_02004f44(0x2DC);
            if (p != 0) {
                p = func_0202912c(p);
            }
            arg0->unk_CA4 = p;
            func_020291fc(arg0->unk_CA4, 0, 0, 0, 1);
            arg0->unk_CA8 = 1;
        }
    }
    for (i = 0; i < 3; i++) {
        arg0->bufs[i] = func_02004f84(0xB300);
    }
    func_02027d70(arg0->unk_0C, arg1);
    func_02027ea8(arg0->unk_0C, 0x32);
    func_02027f04(arg0->unk_0C, 2);
    return 1;
}
}
