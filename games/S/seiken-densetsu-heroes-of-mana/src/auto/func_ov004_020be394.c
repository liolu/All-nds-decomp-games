#include "m2c.h"

s32 func_ov004_020bdda0();                          /* extern */
s32 func_ov004_020be3b8(M2C_UNK);                   /* extern */

s32 func_ov004_020be394(M2C_UNK arg0) {
    if (func_ov004_020bdda0() != 0) {
        return 0;
    }
    return func_ov004_020be3b8(arg0);
}
