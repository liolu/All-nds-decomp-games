#include "m2c.h"
extern s32 data_021cba20;
void func_020ab3c8(s32 *a, s32 v) {
    s32 i = a[1] - 0x53;
    s32 g = data_021cba20 + 0x5A54;
    if (v < 0) {
        v = 0;
    }
    if (v > 0xff) {
        v = 0xff;
    }
    ((u8 *) (i * 0xC + g))[3] = v;
}
