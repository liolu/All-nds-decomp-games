#include "m2c.h"

s32 func_02002414(s32);                             /* extern */
s32 func_02002438(void *);                          /* extern */
M2C_UNK func_0205e158(s32, s32);                    /* extern */

s32 func_02006d2c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02002414(M2C_FIELD(arg0, s32 *, 0x18));
    if ((func_02002438(arg0) != 0) && (M2C_FIELD(arg0, u8 *, 0x24) != 0)) {
        func_0205e158(func_02002438(arg0), temp_r4);
    }
    return 1;
}
