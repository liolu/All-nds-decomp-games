/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff98c();                  /* extern */

s32 func_ov001_021ffa3c(s32 arg0, s32 arg1, s32 arg2) {
    *(M2C_UNK *) arg0 = arg2;
    return func_ov001_021ff98c(arg1, arg0 + 4);
}
