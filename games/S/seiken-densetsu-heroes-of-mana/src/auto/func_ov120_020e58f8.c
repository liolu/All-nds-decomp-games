#include "m2c.h"

extern s32 data_ov120_020ef63c[];
extern u8 data_ov120_020ef160[];
s32 func_0200f948(u32 a, s32 b, s32 c);
void func_0200f8d4(u32 a, s32 b, void *c);

s32 func_ov120_020e58f8(void) {
    s32 i;
    s32 k;
    s32 n;
    s32 v;

    i = 0;
    do {
        v                            = func_0200f948(0, -1, 0x800);
        data_ov120_020ef63c[646 + i] = v;
        i += 1;
    } while (i < 0xB);

    n = 0;
    i = 0;
    do {
        v = data_ov120_020ef63c[646 + i];
        i += 1;
        if (v == 0) {
            n += 1;
        }
    } while (i < 0xB);

    if (n != 0) {
        k = 0;
        do {
            v = data_ov120_020ef63c[646 + k];
            if (v != 0) {
                func_0200f8d4(0, -1, (void *) v);
            }
            k += 1;
        } while (k < 0xB);
        return 0;
    }

    *(s32 *) (data_ov120_020ef160 + 4)   = func_0200f948(0, -1, 0xA00);
    *(s32 *) (data_ov120_020ef160 + 0xC) = func_0200f948(0, -1, 0x600);
    *(s32 *) (data_ov120_020ef160 + 8)   = func_0200f948(0, -1, 0x14);
    *(s32 *) (data_ov120_020ef160 + 0)   = func_0200f948(0, -1, 0xC);
    return 1;
}
