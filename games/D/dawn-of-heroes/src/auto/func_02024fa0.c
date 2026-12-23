/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();           /* extern */

void func_02024fa0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_02004fec(arg0 + 0x54, arg1, arg3);
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 1;
}
