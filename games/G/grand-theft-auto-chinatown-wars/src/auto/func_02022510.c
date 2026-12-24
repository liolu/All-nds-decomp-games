/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
void func_020281d4();
void func_02022510(s32 arg0, void *arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u8 *, 0x90);
    if (4 & temp_r2) {
        func_020281d4(func_02021710(arg0) + 0x2C4, arg0, 1);
        return;
    }
    if (2 & temp_r2) {
        func_020281d4(func_02021710(arg0) + 0x2C4, arg0, 0);
    }
}
