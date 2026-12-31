/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
struct VC59 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void v(s32);
};
extern "C" {
typedef struct {
    u8 pad_0[1860];
    s32 unk_744;
    u8 pad_748[4];
    s32 unk_74C;
    u8 pad_750[4];
    s32 unk_754;
    s32 unk_758;
} Obj59g;
s32 func_0203c76c(void *, s32);
s32 func_02057fa0(void *);
s32 func_020589b0(void *);
void func_0203ea8c(s32);
void func_0203ebc0(s32, void *);
void func_0203ea9c(s32);
void func_0205d1a8(void *);
extern M2C_UNK data_021bca48;

void func_0205d0d0(Obj59g *arg0) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;

    temp_r1 = arg0->unk_744;
    if (temp_r1 == -1) {
        return;
    }
    temp_r0 = func_0203c76c(&data_021bca48, temp_r1);
    if (temp_r0 == 0) {
        return;
    }
    if ((func_02057fa0(arg0) != 0 && func_020589b0(arg0) != 0) || arg0->unk_758 != 0) {
        func_0203ea8c(temp_r0);
        ((VC59 *) arg0)->v((s32) sp0);
        sp0[1] -= arg0->unk_74C;
        func_0203ebc0(temp_r0, sp0);
    } else {
        func_0203ea9c(temp_r0);
    }
    temp_r0_2 = arg0->unk_754;
    if (temp_r0_2 <= 0) {
        return;
    }
    temp_r0_3 = temp_r0_2 - 1;
    arg0->unk_754 = temp_r0_3;
    if (temp_r0_3 != 0) {
        return;
    }
    func_0205d1a8(arg0);
}
}
