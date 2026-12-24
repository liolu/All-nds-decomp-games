/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020687d8();       /* extern */

void func_0206910c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020687d8(arg0, arg2, arg3);
            return;
        case 1:
            func_020687d8(arg0 + 0xC4, arg2, arg3);
            return;
        case 2:
            func_020687d8(arg0 + 0x188, arg2, arg3);
            return;
    }
}
