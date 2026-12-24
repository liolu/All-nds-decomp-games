#include "m2c.h"

s32 func_0207aa98();                                /* extern */
u32 func_02095944();                         /* extern */
extern M2C_UNK data_02111958;

u32 func_020a1964(M2C_UNK arg0) {
    u32 temp_r0;

    if (func_0207aa98() == 0) {
        temp_r0 = (u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x16) >> 0x1D;
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return func_02095944(arg0);
}
