/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02001998(s32 *a, s32 b, s32 c);

u16 func_020018a8(s32 *arg0) {
    u16 *a;
    u16 *b;
    s32 i;
    u16 *d;
    u16 *c;
    u16 sum;

    sum = 0;
    a   = (u16 *) func_02001998(arg0, arg0[0], sum);
    b   = (u16 *) func_02001998(arg0, arg0[0], 1);
    c   = (u16 *) func_02001998(arg0, arg0[0], 2);
    d   = (u16 *) func_02001998(arg0, arg0[0], 3);
    for (i = 0; i < 6; i++) {
        sum = (u16) (sum + a[i]);
    }
    for (i = 0; i < 6; i++) {
        sum = (u16) (sum + b[i]);
    }
    for (i = 0; i < 6; i++) {
        sum = (u16) (sum + c[i]);
    }
    for (i = 0; i < 6; i++) {
        sum = (u16) (sum + d[i]);
    }
    return sum;
}
