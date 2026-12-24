/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020599ec();                             /* extern */
M2C_UNK func_02059aec();                         /* extern */

void func_020fbf14(void *arg0) {
    func_02059aec(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = func_020599ec(M2C_FIELD(arg0, s32 *, 4));
}
