#include "m2c.h"

void func_ov115_020e1a38(s32, s32, s32, s32, s32, s32);
void func_ov115_020e1a9c(s32, s32, s32, s32, s32, s32);
extern s32 data_ov115_020e4220;
extern s16 data_ov115_020e4a98[2];
extern s16 data_ov115_020e4a9c[4];

void func_ov115_020dfc98(s32 arg0) {
    s32 i;
    s32 off;
    s32 off2;
    s32 j;

    data_ov115_020e4220 = 0x200;
    i                   = 0;
    off                 = 5;
    for (; i < 2; i++) {
        if (data_ov115_020e4a98[i] != 0) {
            func_ov115_020e1a38(5, arg0 + off, data_ov115_020e4a98[i], 4, 0, 0);
        }
        off += 3;
    }
    off2 = 0xC;
    j    = 0;
    while (j < 4) {
        if (data_ov115_020e4a9c[j] != 0) {
            func_ov115_020e1a9c(5, arg0 + off2, data_ov115_020e4a9c[j], 4, 0, 0);
        }
        off2 += 3;
        j++;
    }
}
