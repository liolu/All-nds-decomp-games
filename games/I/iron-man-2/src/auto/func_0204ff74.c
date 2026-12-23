/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();                 /* extern */

void func_0204ff74(void *arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    func_0203feb8(arg0, arg2);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg1;
}
