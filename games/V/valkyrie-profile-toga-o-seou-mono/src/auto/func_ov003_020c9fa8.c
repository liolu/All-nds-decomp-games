#include "m2c.h"

M2C_UNK func_02067800();            /* extern */
extern M2C_UNK data_020bd600;

s32 func_ov003_020c9fa8(void *arg0) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 1) {
            temp_ip = M2C_FIELD(arg0, s32 *, 0xBC);
            if ((temp_ip > 0) && (temp_ip <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
                temp_r3 = ((temp_ip - 1) * 0x24) + M2C_FIELD(arg0, s32 *, 0x100);
                if (M2C_FIELD(temp_r3, u8 *, 0x1F) != 0) {
                    M2C_FIELD(arg0, s32 *, 0xC4)  = temp_ip;
                    var_r4                        = 1;
                    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) M2C_FIELD(temp_r3, u16 *, 4);
                    M2C_FIELD(arg0, s8 *, 0x113)  = 1;
                } else {
                    func_02067800(2, 0);
                }
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
        M2C_FIELD(arg0, s8 *, 0x113) = 0;
        var_r4                       = -1;
    } else if ((M2C_FIELD(&data_020bd600, u16 *, 6) & 4) && (M2C_FIELD(arg0, s32 *, 0xF4) != 5)) {
        M2C_FIELD(arg0, s32 *, 0xC4) = -2;
        M2C_FIELD(arg0, s8 *, 0x113) = 0;
        var_r4                       = 1;
    }
    return var_r4;
}
