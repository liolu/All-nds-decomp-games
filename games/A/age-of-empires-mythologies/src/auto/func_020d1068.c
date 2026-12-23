/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018704();                                /* extern */
M2C_UNK func_02018930();                     /* extern */

void func_020d1068(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_02018930(func_02018704(), M2C_FIELD(arg0, u8 *, 5));
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
}
