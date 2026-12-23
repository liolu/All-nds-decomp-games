#include "m2c.h"

s32 func_ov002_020c1c00();                          /* extern */
extern u16 data_020b8258;

s32 func_ov002_020c0ae0(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r1;

    var_r4 = 0;
    if (func_ov002_020c1c00() == 1) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x51);
        var_r2  = 1;
        if (temp_r0 == 2) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0x70) != 4) {
                var_r2 = 0;
            }
        } else if (temp_r0 == 5) {
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x58);
            var_r3  = 0;
            if (temp_r1 != 0) {
                if ((s32) data_020b8258 >= (s32) temp_r1) {
                    M2C_FIELD(arg0, u8 *, 0x58) = 0U;
                } else {
                    M2C_FIELD(arg0, u8 *, 0x58) = (u8) (temp_r1 - data_020b8258);
                }
            } else {
                var_r3 = 1;
            }
            if (var_r3 == 0) {
                var_r2 = 0;
            }
        }
        if (var_r2 == 1) {
            M2C_FIELD(arg0, u8 *, 0x51) = 0U;
            var_r4                      = 1;
        }
    }
    return var_r4;
}
