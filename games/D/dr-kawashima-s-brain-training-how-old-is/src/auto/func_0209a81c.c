/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0209a884(s32, s32, s32, s32, s32, s32);

void func_0209a81c(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 buf[34];
    s32 i;

    i = 0;
    if (arg1[0] != 0) {
        do {
            buf[i] = (u16) (u8) arg1[i];
            i++;
        } while (arg1[i] != 0);
    }
    buf[i] = 0;
    func_0209a884(arg0, (s32) buf, arg2, arg3, arg4, arg5);
}
