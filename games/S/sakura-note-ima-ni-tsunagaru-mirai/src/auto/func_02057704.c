#include "m2c.h"

void func_02057fc0();
void func_0205823c();
void func_0205821c();
void func_02057a64();
void func_02057704(s32 arg0, s32 arg1) {
    s32 temp_r1;

    func_02057fc0(arg0, 0);
    temp_r1 = arg0 + 0x30;
    if (arg1 != 0) {
        func_0205823c(arg0, temp_r1);
    } else {
        func_0205821c(arg0, temp_r1);
    }
    func_02057a64(arg0, 1);
}
