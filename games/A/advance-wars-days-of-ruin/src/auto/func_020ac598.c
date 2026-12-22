#include "m2c.h"

M2C_UNK func_01ff91d8();                            /* extern */
M2C_UNK func_01ff9690();                            /* extern */
M2C_UNK func_01ff9b38();                            /* extern */

void func_020ac598(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_01ff91d8();
            return;
        case 1:
            func_01ff9690();
            return;
        default:
            func_01ff9b38();
            return;
    }
}
