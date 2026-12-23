/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();               /* extern */
M2C_UNK func_02092bd4();               /* extern */

void *func_02009f30(void *arg0, M2C_UNK arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = func_02002260(arg2 * 2, arg1, 0);
    func_02092bd4(0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) * 2);
    M2C_FIELD(arg0, s16 *, 8) = arg3;
    return arg0;
}
