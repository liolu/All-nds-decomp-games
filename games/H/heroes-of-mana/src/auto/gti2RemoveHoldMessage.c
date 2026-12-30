/* compiler: 1.2/sp3 */
#include "m2c.h"

void ArrayDeleteAt(void *, s32);
s32 ArrayLength(void *);
s32 *ArrayNth(void *, s32);
void gti2BufferShorten(void *, s32, s32);

void gti2RemoveHoldMessage(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 best;
    s32 lim;
    s32 sub;
    s32 cnt;
    s32 i;
    s32 *p;
    s32 v;

    lim  = arg1[0];
    sub  = arg1[1];
    best = 0;
    ArrayDeleteAt(*(void **) (arg0 + 0x5C), arg2);
    cnt = ArrayLength(*(void **) (arg0 + 0x5C));
    i   = 0;
    if (cnt > 0) {
        do {
            p = ArrayNth(*(void **) (arg0 + 0x5C), i);
            v = p[0];
            if (v > lim) {
                p[0] = v - sub;
                v    = p[0] + p[1];
                if (best <= v) {
                    best = v;
                }
            }
            i++;
        } while (i < cnt);
    }
    gti2BufferShorten(arg0 + 0x44, lim, sub);
}
