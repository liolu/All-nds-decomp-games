/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_020aa214(s32, s32, s32, s32);

void func_020aa304(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 i;
    s32 n;
    u8 *a;
    u8 *b;

    i = 0;
    a = arg2;
    n = arg0[0x18];
    if (n <= 0) {
        return;
    }
    b = arg2 + 0x30;
    do {
        func_020aa214(((s32 *) arg0)[i], (s32) a, (s32) b, arg1);
        i++;
        b += 8;
        a += 8;
        n = arg0[0x18];
    } while (i < n);
}
