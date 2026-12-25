/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02003800(void *a, s32 b, s32 c);

void func_ov002_020e3950(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    u16 *p;
    s32 i;
    s32 j;
    u16 *q;

    p = (u16 *) ((u8 *) arg0 + 4 + (arg2 << 6) + (arg1 << 1));
    i = 0;
    if (arg4 > 0) {
        do {
            q = p;
            j = 0;
            if (arg3 > 0) {
                do {
                    j++;
                    *q = arg5;
                    q++;
                } while (j < arg3);
            }
            i++;
            p = (u16 *) ((u8 *) p + 0x40);
        } while (i < arg4);
    }
    if (M2C_FIELD(arg0, u8 *, 0x80C) == 1) {
        func_02003800((u8 *) arg0 + 4, 0, 0x800);
    }
    M2C_FIELD(arg0, u8 *, 0x808) = 1;
}
