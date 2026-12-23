/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200101c();                 /* extern */

void func_02010a34(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) *arg4;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_0200101c(arg0 + 0x3C, arg2);
    func_0200101c(arg0 + 0x44, arg1);
}
