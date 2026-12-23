/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028aac();                          /* extern */

void func_02028b1c(s32 *arg0, s32 arg1, void *arg2) {
    if ((arg1 == M2C_FIELD(arg2, s32 *, 0x34)) && (func_02028aac(arg2) != 0)) {
        *arg0 += 1;
    }
}
