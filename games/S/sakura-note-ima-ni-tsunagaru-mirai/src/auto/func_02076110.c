/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206f60c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void func_02076110(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 flags;
    s32 ip;

    flags = 0xC0180;
    if (arg2 == 1) {
        flags |= 0x8000001;
    }
    ip = flags | arg7;
    if (((s32 *) ((u8 *) arg0 + 0x108))[arg1] != 0) {
        return;
    }
    ((s32 *) ((u8 *) arg0 + 0x108))[arg1] = func_0206f60c(arg3, arg4, arg5, arg6, ip);
}
