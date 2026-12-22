#include "m2c.h"

s32 func_02084614();                                /* extern */
M2C_UNK func_02085c4c();                            /* extern */
M2C_UNK func_ov009_0222617c(); /* extern */
M2C_UNK func_ov010_0222ba10(); /* extern */

void func_02085000(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    func_02085c4c();
    temp_r0 = func_02084614();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov009_0222617c(arg0, arg1, arg2);
            return;
        case 2:
            func_ov010_0222ba10(arg0, arg1, arg2);
            return;
    }
}
