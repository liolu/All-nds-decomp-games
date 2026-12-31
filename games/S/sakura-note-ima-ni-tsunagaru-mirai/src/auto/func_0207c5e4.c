/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u8 *func_0207c5e4(u8 *arg0) {
    s32 sp0[4];
    s32 i;
    s32 cnt;
    s32 j;
    u8 *e;
    u8 *p;

    for (i = 0; i < 4; i++) {
        sp0[i] = 0;
    }
    i = 0;
    e = arg0;
    do {
        if (sp0[i] == 0 && *(s32 *) (e + 0x40) != 0) {
            j = i + 1;
            cnt = 1;
            sp0[i] = 1;
            if (j < 4) {
                p = arg0 + j * 20;
                do {
                    if (*(s32 *) (e + 0x3C) == *(s32 *) (p + 0x3C)) {
                        *(s32 *) (p + 0x48) = cnt;
                        sp0[j] = 1;
                        cnt++;
                    }
                    j++;
                    p += 20;
                } while (j < 4);
            }
        }
        i++;
        e += 20;
    } while (i < 3);
    return arg0;
}
