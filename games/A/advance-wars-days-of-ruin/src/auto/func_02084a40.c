#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_02225480();                      /* extern */
M2C_UNK func_ov010_02229a50();                      /* extern */

void func_02084a40(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_02225480();
            return;
        case 2:
            func_ov010_02229a50();
            return;
    }
}
