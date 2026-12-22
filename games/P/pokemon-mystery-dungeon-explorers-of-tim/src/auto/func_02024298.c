#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_02020378();            /* extern */
s32 func_0202a290();                             /* extern */
M2C_UNK func_0202a75c();             /* extern */

s32 func_02024298(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (func_0202a290(temp_r4 + 4) != 0) {
        if (!(M2C_FIELD(temp_r4, s32 *, 0xF8) & 0x80000000)) {
            func_0202a75c(temp_r4 + 4, 0);
        }
        M2C_FIELD(temp_r4, s8 *, 0x19C)  = 1;
        M2C_FIELD(temp_r4, s8 *, 0x19D)  = 0;
        M2C_FIELD(temp_r4, s32 *, 0x1A0) = 1;
        func_02020378(arg0, -4);
        M2C_FIELD(temp_r4, s32 *, 0x198) = 5;
        return 1;
    }
    func_0202a75c(temp_r4 + 4, 2);
    return 0;
}
