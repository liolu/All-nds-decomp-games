/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02224e4c();
void func_ov050_02224f0c();
void func_ov050_02224e28(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x3E) == 0) {
        func_ov050_02224e4c((s32) arg0, arg1, arg2);
        if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
            func_ov050_02224f0c((s32) arg0);
        }
    }
}
