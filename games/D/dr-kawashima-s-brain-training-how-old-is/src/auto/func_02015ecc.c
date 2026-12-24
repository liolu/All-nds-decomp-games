/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02015fc0();
extern void *data_020da0b8;
extern M2C_UNK func_02016964;

s32 func_02015ecc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;
    u16 temp_r2;
    u16 temp_r4;
    u16 var_r0_3;

    temp_r2 = (u16) arg1;
    temp_r4 = (u16) arg2;
    if ((M2C_FIELD(data_020da0b8, u16 *, 0x528) == 0) || (M2C_FIELD(data_020da0b8, u16 *, 0x526) == 1)) {
        return 1;
    }
    temp_r0 = M2C_FIELD(data_020da0b8, u16 *, 0x524);
    switch (temp_r0) {                              /* irregular */
        case 1:
            var_r0_3 = (M2C_FIELD(data_020da0b8, u16 *, 0x52C) == 0) ? 0x3E8 : 0;
            var_r0   = func_02015fc0(M2C_FIELD(data_020da0b8, s32 *, 0x508), arg0, temp_r2, var_r0_3, temp_r4);
            if (var_r0 == 2) {
                M2C_FIELD(data_020da0b8, s8 *, 0x50C) = 1;
            }
            if (var_r0 == 2) {
                var_r0 = 0;
            }
            return var_r0;
        case 2:
            var_r0_2 = func_02015fc0(&func_02016964, arg0, temp_r2, 0, temp_r4);
            if (var_r0_2 == 2) {
                M2C_FIELD(data_020da0b8, s8 *, 0x50C) = 1;
            }
            if (var_r0_2 == 2) {
                var_r0_2 = 0;
            }
            return var_r0_2;
        default:
            return 1;
    }
}
