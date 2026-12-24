/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020688b8();                /* extern */

void func_02069378(s32 arg0, s32 arg1, M2C_UNK arg2) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020688b8(arg0, arg2);
            return;
        case 1:
            func_020688b8(arg0 + 0xC4, arg2);
            return;
        case 2:
            func_020688b8(arg0 + 0x188, arg2);
            return;
    }
}
