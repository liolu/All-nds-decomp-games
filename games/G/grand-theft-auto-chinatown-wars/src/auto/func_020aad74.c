/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035814();                             /* extern */
s32 func_020c8d24();                        /* extern */
extern M2C_UNK data_027e06f8;

s32 func_020aad74(s32 *arg0) {
    if (func_020c8d24(func_02035814(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)))), 0x18) != 0) {
        return 1;
    }
    return 0;
}
