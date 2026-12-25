/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006d40();
void func_ov002_020e38ac(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 *arg5, u8 arg6, s32 arg7) {
    u16 *src;
    u16 *dst;
    s32 i;
    s32 j;

    if (arg6 == 1) {
        func_02006d40(1, *(s32 *) (arg0 + 0x804), arg0 + 4, 0x800);
    }
    dst = (u16 *) (arg0 + 4 + (arg2 << 6)) + arg1;
    src = arg5;
    i   = 0;
    if (arg4 > 0) {
        do {
            u16 *s = src;
            u16 *d = dst;
            j      = 0;
            if (arg3 > 0) {
                do {
                    *d = *s;
                    s++;
                    d++;
                    j += 1;
                } while (j < arg3);
            }
            i += 1;
            src += arg7;
            dst = (u16 *) ((u8 *) dst + 0x40);
        } while (i < arg4);
    }
    *(u8 *) (arg0 + 0x808) = 1;
}
