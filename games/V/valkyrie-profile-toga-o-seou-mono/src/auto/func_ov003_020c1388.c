#include "m2c.h"

M2C_UNK func_02067800();            /* extern */
extern M2C_UNK data_020bd600;

s32 func_ov003_020c1388(void *arg0) {
    s32 temp_r3;
    s32 var_r4;
    void *temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xBC);
        if ((temp_r3 > 0) && (temp_r3 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
            if (temp_r3 == 1) {
                M2C_FIELD(arg0, s32 *, 0xC4) = temp_r3;
                M2C_FIELD(arg0, s32 *, 0xF0) = 0;
                func_02067800(0, 1);
                var_r4 = 1;
            } else {
                temp_r2 = M2C_FIELD(arg0, s32 *, 0xDC) + ((temp_r3 - 2) * 4);
                if (M2C_FIELD(temp_r2, u8 *, 2) != 0) {
                    M2C_FIELD(arg0, s32 *, 0xC4) = temp_r3;
                    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(temp_r2, u8 *, 0);
                    func_02067800(1, 1);
                    var_r4 = 1;
                } else {
                    func_02067800(2, 0);
                }
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        var_r4                       = -1;
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    }
    return var_r4;
}
