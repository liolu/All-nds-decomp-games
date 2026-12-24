#include "m2c.h"

void func_02099f88();
void func_02099eec();
void func_02099ec0();
void func_02099b40(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02099f88(sp0, arg1 + 0x10, arg2);
    func_02099eec(arg0, arg1 + 4, sp0);
    func_02099ec0(sp0);
}
