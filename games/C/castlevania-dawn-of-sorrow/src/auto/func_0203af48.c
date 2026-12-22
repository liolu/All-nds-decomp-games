/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203b048(); /* extern */
M2C_UNK func_0203bb1c(); /* extern */
s32 func_ov000_0220f81c();                   /* extern */
extern M2C_UNK data_ov003_022a9c60;

s32 func_0203af48(void *arg0, M2C_UNK arg1) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 var_r1;
    s32 var_r6;
    u8 temp_r2;

    if (arg0 != NULL) {
        if (func_ov000_0220f81c(2) != 0) {
            temp_r2 = M2C_FIELD(arg0, u8 *, 0x22);
            if ((u32) (u8) (temp_r2 + 0xF2) <= 1U) {
                temp_r0 = M2C_FIELD(arg0, s16 *, 0x20);
                var_r1  = 0 - temp_r0;
                var_r6  = temp_r0 + 3;
            } else {
                temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x20);
                var_r1    = temp_r0_2 + 3;
                var_r6    = 0 - temp_r0_2;
            }
            func_0203b048(arg0, arg1, temp_r2, 0, var_r1 + 0x4E, 0x54);
            func_0203b048(arg0, arg1, M2C_FIELD(arg0, u8 *, 0x23), 0, var_r6 + 0x4E, 0x54);
        } else {
            func_0203bb1c(&data_ov003_022a9c60, arg0 + 0x44, arg1, M2C_FIELD(arg0, u8 *, 0x22), 0, 1);
            func_0203bb1c(&data_ov003_022a9c60, arg0 + 0x44, arg1, M2C_FIELD(arg0, u8 *, 0x23), 0, 1);
        }
        return 1;
    }
    return 0;
}
