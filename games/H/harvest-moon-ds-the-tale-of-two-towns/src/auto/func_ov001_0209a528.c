/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209a3f4(); /* extern */

void func_ov001_0209a528(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, u16 arg4, s32 arg5, u8 arg6) {
    func_ov001_0209a3f4(arg0, arg1, arg2, arg5, (s32) arg6);
    M2C_FIELD(arg0, s16 *, 0x14) = arg3;
    M2C_FIELD(arg0, u16 *, 0x16) = arg4;
    M2C_FIELD(arg0, u8 *, 0x18)  = arg6;
    M2C_FIELD(arg0, u8 *, 0x19)  = arg6;
    M2C_FIELD(arg0, s8 *, 0x1B)  = 0x1E;
}
