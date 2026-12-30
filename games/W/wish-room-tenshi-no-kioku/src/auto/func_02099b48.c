#include "m2c.h"

void func_02099f90();
void func_02099ef4();
void func_02099ec8();
void func_02099b48(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02099f90(sp0, arg1 + 0x10, arg2);
    func_02099ef4(arg0, arg1 + 4, sp0);
    func_02099ec8(sp0);
}
