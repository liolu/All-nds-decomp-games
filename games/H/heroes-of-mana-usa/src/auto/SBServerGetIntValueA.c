/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 __ctype_mapC[];
extern u8 data_ov123_020dbd54[];

s32 strcmp(void *, void *);
s32 SBServerGetPing(void *);
u8 *SBServerGetStringValueA(void *, void *, s32);
s32 atol(u8 *);

s32 SBServerGetIntValueA(void *arg0, void *arg1, s32 arg2) {
    u8 *p;
    s32 c;
    s32 f;

    if (strcmp(arg1, data_ov123_020dbd54) == 0) {
        return SBServerGetPing(arg0);
    }
    p = SBServerGetStringValueA(arg0, arg1, 0);
    if (p == NULL) {
        goto ret2;
    }
    c = p[0];
    if (c < 0 || c >= 0x80) {
        f = 0;
    } else {
        f = *(u16 *) (__ctype_mapC + c * 2) & 8;
    }
    if (f != 0) {
        goto do_call;
    }
ret2:
    return arg2;
do_call:
    return atol(p);
}
