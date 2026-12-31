/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_01ffebd8();
void **func_0206f640();
void **func_020434a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void **ret;
    if (arg7 & 0x400000) { arg5 = 0; arg7 |= 4; }
    ret = func_0206f640(arg1, 0, arg2, arg3, arg4, arg5, arg6, arg7);
    while (ret == 0) { if (*(s32 *)(arg0 + 0x84) == 0) break; func_01ffebd8(*(s32 *)(arg0 + 0x84)); ret = func_0206f640(arg1, 0, arg2, arg3, arg4, arg5, arg6, arg7); }
    if (ret != 0) { *(s32 *) ((u8 *) *ret + 0x26C) = arg8; }
    return ret;
}
