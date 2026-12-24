#include "m2c.h"

M2C_UNK func_020843fc(M2C_UNK, void *);             /* extern */
M2C_UNK func_020848b8(M2C_UNK, void *);             /* extern */

void func_02083e14(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_020843fc(arg0, ((s8 *) arg1 + 4));
            return;
        case 3:
            func_020848b8(arg0, ((s8 *) arg1 + 4));
            return;
    }
}
