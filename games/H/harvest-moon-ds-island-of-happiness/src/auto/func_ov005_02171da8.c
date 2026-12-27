#include "m2c.h"

s32 func_ov008_021cc740();                     /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171da8(void *arg0) {
    u32 sp0;
    u32 var_r2;

    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 4;
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0xEC) == 0) {
        sp0 = 0;
        if (func_ov008_021cc740(&sp0) == 0) {
            var_r2 = sp0;
            if (var_r2 != 0) {
                if (var_r2 > 0x1869FU) {
                    var_r2 = 0x1869F;
                }
                M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) & 0xFF000000) | (var_r2 & ~0xFF000000));
            }
            return 1;
        }
    }
    return 0;
}
