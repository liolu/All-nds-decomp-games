#include "m2c.h"

M2C_UNK func_02060804();       /* extern */
M2C_UNK func_020aa860();             /* extern */
s32 func_020aa880();                                /* extern */
M2C_UNK func_020acc64();                      /* extern */
M2C_UNK func_020bb2f0();                /* extern */
extern s32 data_02115208;

s32 func_020aa6ec(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r1;

    if (func_020aa880() == 0) {
        func_02060804(arg0 + 0x9C, 1, 1);
        func_020acc64(arg0);
        M2C_FIELD(arg0, s8 *, 0xD4) = 0;
        if (arg2 != 0) {
            var_r1 = 0x19;
        } else {
            var_r1 = 0x14;
        }
        func_020aa860(arg0, var_r1);
        if (arg2 != 0) {
            func_020bb2f0(data_02115208, 1);
        }
    }
    return 0;
}
