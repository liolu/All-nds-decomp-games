/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019f4();                            /* extern */

void *func_02014d34(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    func_020019f4();
    M2C_FIELD(arg0, s32 *, 0)   = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg4;
    return arg0;
}
