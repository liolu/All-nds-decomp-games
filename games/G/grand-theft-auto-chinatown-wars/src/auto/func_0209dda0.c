/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209dddc();
void func_0209d888();
void func_0209dda0(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0xE0) = (u32) (M2C_FIELD(arg0, u32 *, 0xE0) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xE0) >= 0x3CU) {
        func_0209dddc((s32) arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        func_0209d888((s32) (arg0 + 4));
    }
}
