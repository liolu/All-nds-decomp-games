#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_02225348();               /* extern */
M2C_UNK func_ov010_02228c88();               /* extern */

void func_02084cc0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_02225348(arg0);
            return;
        case 2:
            func_ov010_02228c88(arg0);
            return;
    }
}
