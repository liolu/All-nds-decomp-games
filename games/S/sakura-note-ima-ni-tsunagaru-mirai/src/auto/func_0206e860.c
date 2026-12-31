/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02009654(s32 *a, s32 *b);

s32 func_0206e860(s32 arg0, ...) {
    s32 *p = &arg0;
    s32 sp0[3];
    s32 spC[3];
    s32 ret;

    ret = 0;
    sp0[2] = 0;
    spC[2] = 0;
    spC[0] = p[0];
    spC[1] = p[1];
    sp0[0] = p[2];
    sp0[1] = p[3];
    if (p[4] >= func_02009654(spC, sp0)) {
        ret = 1;
    }
    return ret;
}
