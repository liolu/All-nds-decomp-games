/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020030fc();                             /* extern */
s32 func_02003274();                         /* extern */
M2C_UNK func_02003314();                            /* extern */
extern M2C_UNK data_020c94a8;

s32 func_020038a0(void) {
    if ((M2C_FIELD(&data_020c94a8, s32 *, 0x28) == 5) || (M2C_FIELD(&data_020c94a8, s32 *, 0x28) & 0x80)) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 5;
        return 0;
    }
    if (func_020030fc(M2C_FIELD(&data_020c94a8, s32 *, 0x44)) == 0) {
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x95;
        return 0;
    }
    if (func_02003274(-1) != 0) {
        return 1;
    }
    func_02003314();
    M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x84;
    return 0;
}
