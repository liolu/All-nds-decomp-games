#include "m2c.h"

s32 func_02002414(s32);                             /* extern */
s32 func_02002438(void *);                          /* extern */
M2C_UNK func_02008064(s32, void *);                 /* extern */
M2C_UNK func_0205e158(s32, s32);                    /* extern */

s32 func_02002cb0(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, u16 *, 0x38) & 8) {
        func_02008064(M2C_FIELD(arg0, s32 *, 0x20) + 0x3C8, arg0);
        M2C_FIELD(arg0, u16 *, 0x38) = (u16) (M2C_FIELD(arg0, u16 *, 0x38) & ~8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x38) & 1) {
        temp_r4 = func_02002414(M2C_FIELD(arg0, s32 *, 0x18));
        func_0205e158(func_02002438(arg0), temp_r4);
    }
    return 1;
}
