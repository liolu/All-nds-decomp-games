/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060170();                    /* extern */
M2C_UNK func_020601c8();                    /* extern */

void func_0205eb08(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02060170(arg2, 0);
            func_020601c8(arg2, 0);
            return;
        case 1:
            func_02060170(arg2, 1);
            func_020601c8(arg2, 0);
            return;
        case 2:
            func_02060170(arg2, 1);
            func_020601c8(arg2, 1);
            return;
    }
}
