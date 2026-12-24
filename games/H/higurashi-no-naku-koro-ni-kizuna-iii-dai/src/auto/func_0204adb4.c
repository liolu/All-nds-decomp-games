#include "m2c.h"

void func_0204ad24();
void func_0204adb4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_0204adb4(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_0204adb4(temp_r0_2);
    }
    func_0204ad24(arg0);
}
