/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020423d0(); /* extern */

void func_02035c94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;

    temp_r4 = arg0 + 0xD0;
    func_020423d0(arg0, M2C_FIELD((temp_r4 + arg1), s8 *, 0x58), 0, arg2 - 0x10, arg3, arg4, arg5, 3, 0, 0x80004000, 0);
    func_020423d0(arg0, M2C_FIELD((temp_r4 + (arg1 + 1)), s8 *, 0x58), 0, arg2 + 0x10, arg3, arg4 + 0x20, arg5, 3, 0,
                  0x80004000, 0);
}
