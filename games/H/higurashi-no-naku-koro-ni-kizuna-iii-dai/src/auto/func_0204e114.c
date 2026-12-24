#include "m2c.h"

void *func_0204e2d8(s32);                           /* extern */
M2C_UNK func_0204e330(s32, void *, M2C_UNK);        /* extern */

s32 func_0204e114(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;
    void *temp_r4;

    temp_r0 = func_0204e2d8(M2C_FIELD(arg0, s32 *, 0x58));
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r4   = M2C_FIELD(temp_r0, void **, 8);
    temp_r0_2 = M2C_FIELD(temp_r4, s32(**)(s32), 0)(M2C_FIELD(temp_r4, s32 *, 4));
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_0204e330(M2C_FIELD(arg0, s32 *, 0x58), temp_r4 + 8, 0);
            break;
        case 1:
            func_0204e330(M2C_FIELD(arg0, s32 *, 0x58), temp_r4 + 8, 1);
            break;
    }
    return 1;
}
