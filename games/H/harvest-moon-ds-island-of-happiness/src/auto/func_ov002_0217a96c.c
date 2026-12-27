#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

s32 func_ov002_0217a96c(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x10);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r0 - 1);
        if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
            var_r1 = 3;
        } else {
            var_r1 = 1;
        }
        func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), var_r1);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
            var_r1_2 = 2;
        } else {
            var_r1_2 = 0;
        }
        func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), var_r1_2);
    }
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x18));
    return 1;
}
