#include "m2c.h"

struct VB {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(s32);
    virtual void f4();
    virtual void f5(s32);
};

extern "C" {
extern u8 data_ov004_020ca3b0[];
void func_ov004_020be6ac(u8 *, s32, s32, s32, s32);
s32 func_ov004_020c36ec(s32);
void func_ov004_020c34c0(s32 *, s32);
s32 func_ov004_020bdd54(s32);
s32 func_ov004_020bdd5c(s32);
void *func_ov004_020c34c8(s32 *, s32, s32);
s32 func_ov004_020c36f4(s32);

void *func_ov004_020c3594(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r5;
    VB *temp_r0;

    func_ov004_020be6ac(arg0, arg1, arg2, arg3, arg4);
    *(u8 **) arg0          = data_ov004_020ca3b0;
    *(s32 *) (arg0 + 0x14) = arg1;
    func_ov004_020c34c0(&sp4, func_ov004_020c36ec(arg1));
    temp_r5 = func_ov004_020bdd54(arg2);
    temp_r0 = (VB *) func_ov004_020c34c8(&sp4, temp_r5, func_ov004_020bdd5c(arg2));
    if (temp_r0 != 0) {
        temp_r0->f3(func_ov004_020c36f4(arg1));
    }
    return arg0;
}
}
