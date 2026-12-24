/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02120870();
void func_021201a4();
void func_021203a8();
void func_02120900(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r1;
    u16 temp_r1;
    u8 temp_r0;

    if (M2C_FIELD(arg1, u8 *, 0x13) == 0) {
        func_02120870(arg0, arg2);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 2) {
        temp_r0 = M2C_FIELD(arg1, u8 *, 0x13);
        if (temp_r0 != 0) {
            var_r1 = 4;
            if (temp_r0 == 1) {
                var_r1 = 1;
            } else if (temp_r0 == 2) {
                var_r1 = 2;
            }
            func_021201a4(arg0, var_r1, -1, 0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
        temp_r1                      = M2C_FIELD(arg1, u16 *, 0x10);
        M2C_FIELD(arg0, s16 *, 0x34) = (s16) ((u8) ((s32) temp_r1 >> 8) | (0xFF00 & (temp_r1 << 8)));
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x38)(2, M2C_FIELD(arg0, s32 *, 0x40));
        func_021203a8(arg0);
    }
}
