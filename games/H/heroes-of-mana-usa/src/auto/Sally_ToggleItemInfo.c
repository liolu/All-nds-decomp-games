/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x488];
    u32 flags;
    u8 unk_48c[0x494 - 0x48c];
    u32 a[0x102];
    u32 b[0x102];
} G;

extern G data_ov112_020ec568;

void Sally_ToggleItemInfo(int n) {
    int i;
    u32 *t = data_ov112_020ec568.a;
    u32 *p;
    if (t[0x352] == t[n] >> 16) {
        t[0x352] = 0;
    } else {
        t[0x352] = t[n] >> 16;
    }
    data_ov112_020ec568.flags |= 6;
    t[n] &= ~1;
    for (i = 0, p = data_ov112_020ec568.b; i < 0x102; i++, p++) {
        if ((*p >> 16) == (t[n] >> 16)) {
            *p &= ~1;
        }
    }
}
