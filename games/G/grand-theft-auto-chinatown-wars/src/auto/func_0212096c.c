/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021203a8();
s32 func_021115a8();
void func_0212096c(void *arg0, void *arg1, void *arg2) {
    u16 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) >= 2) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg2, s32 *, 4);
        temp_r3                      = M2C_FIELD(arg2, u16 *, 2);
        M2C_FIELD(arg0, s16 *, 0x34) = (s16) ((u8) ((s32) temp_r3 >> 8) | (0xFF00 & (temp_r3 << 8)));
        M2C_FIELD(arg0, s8 *, 0x36)  = 1;
        if (M2C_FIELD(arg1, u8 *, 0x12) == 0) {
            func_021203a8((s32) arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 2) {
            if (M2C_FIELD(arg0, u8 *, 0x37) == 0) {
                func_021203a8((s32) arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x10) = 3;
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (func_021115a8() + 0x1388);
            return;
        }
        if (M2C_FIELD(arg1, u8 *, 0x13) == 0) {
            func_021203a8((s32) arg0);
        }
    }
}
