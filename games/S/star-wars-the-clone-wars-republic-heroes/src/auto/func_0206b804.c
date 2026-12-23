/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206b81c();                      /* extern */

void func_0206b804(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = func_0206ab28(arg2);
    func_0206b81c(arg0);
}
