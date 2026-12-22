/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

s32 func_0202cc5c();                                /* extern */
s32 func_0202cd68();                        /* extern */
s32 func_0202cdac();                    /* extern */
s32 func_0202d414();                                /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202d20c(s32 arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r1;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    if (func_0202d414() == 0) {
        return 8;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x10);
    switch (temp_r1) {                              /* irregular */
        case 0:
            var_r4 = func_0202cdac(arg0, 1);
            if (var_r4 == 2) {
                M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x10) = -1;
            }
            break;
        case -1:
            var_r4 = func_0202cc5c();
            if (var_r4 == 1) {
                M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x10) = -2;
                if ((u32) M2C_FIELD(((arg0 * 0x14) + M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0)), u32 *, 4) >
                    0x8000U) {
                    var_r4 = 2;
                } else {
                    case -2:
                        var_r4 = func_0202cd68((arg0 * 0x14) + M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0),
                                               M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14));
                }
            }
            break;
    }
    if (var_r4 != 2) {
        M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x10) = 0;
    }
    return var_r4;
}
