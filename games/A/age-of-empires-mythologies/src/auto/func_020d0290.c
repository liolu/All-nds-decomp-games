/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020045a8();                   /* extern */
s32 func_020e7864();             /* extern */
extern M2C_UNK data_0214d604;
extern M2C_UNK data_0214d690;

s32 func_020d0290(s32 arg0, s32 arg1) {
    if (func_020045a8(func_020e7864(arg1, M2C_FIELD(&data_0214d604, s32 *, 0), &data_0214d690),
                      M2C_FIELD(&data_0214d604, s32 *, 4), 4) == 0) {
        return 1;
    }
    return 0;
}
