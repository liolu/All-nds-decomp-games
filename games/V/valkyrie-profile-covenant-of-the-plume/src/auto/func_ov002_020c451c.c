/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_ov002_020c4630(void *a, s32 b, s32 c, s32 d);
extern u8 data_020bd3a8[];

void func_ov002_020c451c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 k;
    s32 zero;
    u8 *tab;

    tab = data_020bd3a8;
    if (arg1 == 1) {
        n           = tab[0x24C];
        arg0[0x26D] = n;
    } else {
        n = tab[0x24D];
        if (n > 0xC) {
            n = 0xC;
        }
        arg0[0x26E] = n;
    }
    if (arg2 == 1) {
        return;
    }
    k = 0;
    if (n <= 0) {
        return;
    }
    zero = k;
    do {
        func_ov002_020c4630(arg0, k, arg1, zero);
        k++;
    } while (k < n);
}
