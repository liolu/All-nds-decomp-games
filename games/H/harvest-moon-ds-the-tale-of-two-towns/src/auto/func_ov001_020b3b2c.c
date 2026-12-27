/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

u32 func_0200c174();                                /* extern */
M2C_UNK func_ov001_020b3a98();                   /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
extern u8 data_0204fc70;

void func_ov001_020b3b2c(void) {
    M2C_UNK saved_reg_r4;
    s32 var_r0;
    s32 var_r4;
    u32 temp_r0;

    var_r4  = saved_reg_r4;
    temp_r0 = func_0200c174();
    if (data_0204fc70 == 1) {
        if ((temp_r0 >= 8U) && (temp_r0 < 0xCU)) {
            var_r0 = 0x4BA;
            var_r4 = 0x2C1;
            goto block_19;
        }
        if ((temp_r0 >= 0xCU) && (temp_r0 < 0x10U)) {
            var_r0 = 0x4BB;
            var_r4 = 0x2C2;
            goto block_19;
        }
        if ((temp_r0 >= 0x10U) && (temp_r0 < 0x14U)) {
            var_r0 = 0x4BC;
            var_r4 = 0x2C3;
            goto block_19;
        }
    } else {
        if ((temp_r0 >= 8U) && (temp_r0 < 0xCU)) {
            var_r0 = 0x4BD;
            var_r4 = 0x2C6;
            goto block_19;
        }
        if ((temp_r0 >= 0xCU) && (temp_r0 < 0x10U)) {
            var_r0 = 0x4BE;
            var_r4 = 0x2C7;
            goto block_19;
        }
        if ((temp_r0 >= 0x10U) && (temp_r0 < 0x14U)) {
            var_r0 = 0x4BF;
            var_r4 = 0x2C8;
        block_19:
            func_ov001_0212fd9c(var_r0);
        }
    }
    func_ov001_020b3a98(var_r4);
}
