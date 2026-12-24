/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035814();                             /* extern */
s32 func_020c8ce8();                        /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_0205469c(void) {
    if ((func_020c8ce8(func_02035814(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))), 0x21) != 0) ||
        (func_020c8ce8(func_02035814(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))), 3) != 0)) {
        return 1;
    }
    return 0;
}
