/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd74();                      /* extern */
M2C_UNK func_0203feb8();              /* extern */

void *func_020e4264(void *arg0, void *arg1, s32 *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0203feb8(arg0 + 4, arg1 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg2;
    func_0203fd74(arg0 + 0x18);
    return arg0;
}
