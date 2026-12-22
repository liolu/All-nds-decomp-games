#include "m2c.h"

s32 func_02084644();                                /* extern */
M2C_UNK func_ov009_02223f7c();      /* extern */
M2C_UNK func_ov010_02229a74();      /* extern */

void func_02084d88(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_02223f7c(arg0, arg1);
            return;
        case 2:
            func_ov010_02229a74(arg0, arg1);
            return;
    }
}
