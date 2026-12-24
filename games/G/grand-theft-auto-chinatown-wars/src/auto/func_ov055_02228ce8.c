/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov055_02228cfc();                      /* extern */
M2C_UNK func_ov055_02228d08();                /* extern */

void func_ov055_02228ce8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    func_ov055_02228cfc();
    func_ov055_02228d08(arg0);
}
