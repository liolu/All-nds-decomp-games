#include "m2c.h"

void func_02099ee0();
void func_02099f2c();
void func_02099ec8();
void func_02099aec(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02099ee0(arg0 + 4, arg1);
    func_02099f2c(sp0, arg2, arg1);
    func_02099ee0(arg0 + 0x10, sp0);
    func_02099ec8(sp0);
}
