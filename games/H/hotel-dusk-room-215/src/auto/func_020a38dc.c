#include "m2c.h"

M2C_UNK func_01ff9880();       /* extern */
M2C_UNK func_01ff98f8();                         /* extern */

void func_020a38dc(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4) {
    switch (arg4) {                                 /* irregular */
        case 0:
            func_01ff98f8(arg1 + 0x32B0);
            func_01ff9880(arg1 + 0x32B0, arg2, arg3);
            return;
        case 1:
            func_01ff98f8(arg1 + 0x34AC);
            func_01ff9880(arg1 + 0x34AC, arg2, arg3);
            return;
        case 2:
            func_01ff98f8(arg1 + 0x35BC);
            func_01ff9880(arg1 + 0x35BC, arg2, arg3);
            return;
    }
}
