/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

u16 *func_02002e3c();                               /* extern */
s32 func_02002f88();                                /* extern */
s32 func_ov000_021550d4();                   /* extern */
extern void *data_020e0580;

s32 func_0203c9d8(void) {
    u8 var_r0;

    if (M2C_FIELD(data_020e0580, u8 *, 9) != 0) {
        return 2;
    }
    if (M2C_FIELD(data_020e0580, u8 *, 7) != 0) {
        return 3;
    }
    if (M2C_FIELD(data_020e0580, u8 *, 8) != 0) {
        return 1;
    }
    if (M2C_FIELD(data_020e0580, s32 *, 0xC) != func_02002f88()) {
        return 4;
    }
    if (func_ov000_021550d4(7) >= 0) {
        if (*func_02002e3c() & 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            return 4;
        }
        goto block_14;
    }
block_14:
    return 0;
}
