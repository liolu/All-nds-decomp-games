/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c787c();                             /* extern */
s32 func_020c7c3c();                    /* extern */
extern s32 data_021eef2c;

s32 func_020c77ec(M2C_UNK arg0) {
    if (func_020c7c3c(func_020c787c(data_021eef2c), arg0) != 0) {
        return 1;
    }
    return 0;
}
