/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_01ffebd8();
s32 func_0206f640();

s32 func_02043558(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 ret;

    if (arg6 & 0x400000) {
        arg4 = 0;
        arg6 |= 4;
    }
    ret = func_0206f640(arg1, arg2, -1, 0, arg3, arg4, arg5, arg6);
    while (ret == 0) {
        if (*(s32 *) (arg0 + 0x84) == 0) {
            break;
        }
        func_01ffebd8(*(s32 *) (arg0 + 0x84));
        ret = func_0206f640(arg1, arg2, -1, 0, arg3, arg4, arg5, arg6);
    }
    return ret;
}
