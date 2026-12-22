#include "m2c.h"

M2C_UNK func_020d8594();                            /* extern */
M2C_UNK func_020d867c();                            /* extern */
s32 func_020d8764();                                /* extern */

void func_020d87d8(void) {
    s32 temp_r0;

    temp_r0 = func_020d8764();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020d867c();
            return;
        case 1:
            func_020d8594();
            return;
    }
}
