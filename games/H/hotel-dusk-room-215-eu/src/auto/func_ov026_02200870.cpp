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
    s8 unk_0C[0x1658 - 0xC];
    s8 unk_1658;
    s8 unk_1659[0x17AC - 0x1659];
    s32 unk_17AC;
    s8 unk_17B0;
    s16 unk_17B2;
    s16 unk_17B4;
};
extern "C" {
s32 func_02004f44(s32);
void func_02027d70(void *, Src *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);

s32 func_ov026_02200870(Obj *arg0, Src *arg1) {
    Ret3 ret;
    s32 p;

    arg0->unk_17B0 = 0;
    arg0->unk_1658 = 0;
    if (arg1 != 0) {
        ret = arg1->get(-1);
        if (ret.h.w0 == 1 && *(s16 *) &ret.h.w1 == -1) {
            arg0->unk_1658 = 1;
        }
        ret = arg1->get(0x15);
        if (ret.h.w0 == 0xA) {
            arg0->unk_17AC = ret.v;
        } else {
            p = func_02004f44(0x2DC);
            if (p != 0) {
                p = func_0202912c(p);
            }
            arg0->unk_17AC = p;
            func_020291fc(arg0->unk_17AC, 0, 0, 0, 1);
            arg0->unk_17B0 = 1;
        }
    }
    arg0->unk_17B4 = 0;
    arg0->unk_17B2 = 0;
    func_02027d70(arg0->unk_0C, arg1);
    func_02027ea8(arg0->unk_0C, 0x31);
    func_02027f04(arg0->unk_0C, 1);
    return 1;
}
}
