#include "m2c.h"

void func_0205823c();
void func_0205821c();
void func_0205c17c();
void func_02066cf8(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg0 + 0x768;
    if (arg1 != 0) {
        func_0205823c(arg0, temp_r1);
    } else {
        func_0205821c(arg0, temp_r1);
    }
    func_0205c17c(arg0, arg1);
}
