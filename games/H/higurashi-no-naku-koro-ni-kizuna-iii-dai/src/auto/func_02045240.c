#include "m2c.h"

void func_02045a4c();
void func_020424a8();
s32 func_0200e80c();
void func_02045240(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_02045a4c(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_020424a8(temp_r0_2);
    }
    func_0200e80c(arg0, 0, 0x58);
}
