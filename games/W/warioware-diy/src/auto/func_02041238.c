/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02040f98(); /* extern */
M2C_UNK func_02041068();   /* extern */
M2C_UNK func_020411f4();   /* extern */

void func_02041238(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02040f98(arg0, arg2, arg3, arg4);
            return;
        case 1:
            func_02041068(arg0, arg2, arg3);
            return;
        case 2:
            func_020411f4(arg0, arg2, arg3);
            return;
    }
}
