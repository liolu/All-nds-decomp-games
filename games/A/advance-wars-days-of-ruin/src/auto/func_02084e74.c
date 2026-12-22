#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_02223fbc();                      /* extern */
M2C_UNK func_ov010_02229a94();                      /* extern */

void func_02084e74(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_02223fbc();
            return;
        case 2:
            func_ov010_02229a94();
            return;
    }
}
