#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_02226268();               /* extern */
M2C_UNK func_ov010_0222bb64();               /* extern */

void func_020850a4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_02226268(arg0);
            return;
        case 2:
            func_ov010_0222bb64(arg0);
            return;
    }
}
