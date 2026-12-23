#include "m2c.h"

M2C_UNK func_02067800();            /* extern */
extern M2C_UNK data_020bd600;

s32 func_ov006_020d6e54(void *arg0) {
    s32 temp_r2;
    s32 var_r4;
    void *temp_r1;

    var_r4 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xBC);
        if ((temp_r2 > 0) && (temp_r2 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0xD8) + ((temp_r2 - 1) * 3);
            if (M2C_FIELD(temp_r1, u8 *, 2) == 0) {
                M2C_FIELD(arg0, s32 *, 0xC4) = temp_r2;
                var_r4                       = 1;
                M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(temp_r1, u8 *, 0);
                M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(temp_r1, u8 *, 1);
            } else {
                func_02067800(2, 0);
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        var_r4                       = -1;
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    }
    if (var_r4 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x408) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x40C) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    }
    return var_r4;
}
