/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b7588();                              /* extern */

void func_020b757c(s32 arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(func_020b7588(), s16 *, 4) = arg2;
}
