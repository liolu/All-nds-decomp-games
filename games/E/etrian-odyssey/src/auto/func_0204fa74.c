#include "m2c.h"

s32 func_02016dcc();                                /* extern */
M2C_UNK func_0205016c(void *);                      /* extern */
M2C_UNK func_02050208(void *);                      /* extern */

void func_0204fa74(void *arg0) {
    s16 temp_r0;
    s32 var_r0;

    if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
        if (func_02016dcc() != 0) {
            var_r0 = 0;
        } else {
            M2C_FIELD(arg0, s16 *, 0xC) = 4;
            goto block_4;
        }
    } else {
    block_4:
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0xC);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 5:
            break;
        default:
            break;
        case 4:
            func_0205016c(arg0);
            break;
        case 3:
        case 6:
            func_02050208(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
