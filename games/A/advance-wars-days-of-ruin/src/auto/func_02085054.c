#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_022261e4(); /* extern */
M2C_UNK func_ov010_0222ba94(); /* extern */

void func_02085054(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_022261e4(arg0, arg1, arg2);
            return;
        case 2:
            func_ov010_0222ba94(arg0, arg1, arg2);
            return;
    }
}
