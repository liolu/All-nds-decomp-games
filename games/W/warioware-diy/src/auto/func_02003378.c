/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020030c8();                        /* extern */
s32 func_02003274();                         /* extern */
extern M2C_UNK data_020c94a8;

s32 func_02003378(s32 arg0) {
    if (M2C_FIELD(&data_020c94a8, s32 *, 0x3C) == 1) {
        return 1;
    }
    if (func_020030c8(arg0, M2C_FIELD(&data_020c94a8, s32 *, 0x44)) == 0) {
        return 0;
    }
    M2C_FIELD(&data_020c94a8, s32 *, 0x3C) = 1;
    M2C_FIELD(&data_020c94a8, s32 *, 8)    = arg0;
    return func_02003274(-1);
}
