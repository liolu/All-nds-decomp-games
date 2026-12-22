#include "m2c.h"

M2C_UNK func_02074874(); /* extern */
M2C_UNK func_0207490c(); /* extern */
M2C_UNK func_02074990();       /* extern */
M2C_UNK func_020749c8(); /* extern */

void func_02074ef8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6) {
    func_02074874(arg0, arg1, 0xF, arg2, arg3, (s32) arg4, (s32) arg5);
    func_020749c8(arg0, 0xF, 0, 0x4268);
    func_02074990(arg0, 0xF, arg6);
    func_0207490c(arg0, 0xF, 0x80, 0x60);
}
