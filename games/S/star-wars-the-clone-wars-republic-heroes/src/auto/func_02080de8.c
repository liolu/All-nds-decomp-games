/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_02080e18();                      /* extern */

void *func_02080de8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = func_0206ab28(M2C_FIELD(arg0, s32 *, 0) * arg2);
    func_02080e18(arg0);
    return arg0;
}
