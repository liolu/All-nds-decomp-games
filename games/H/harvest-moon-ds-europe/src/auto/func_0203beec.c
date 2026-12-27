#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *, s32);
s32 func_020ba4b8(s32);
extern void *data_021c0e20;
extern s8 data_0217d188[];
extern s8 data_0217d1a0[];
extern s8 data_0217d1b4[];
extern s8 data_0217d1cc[];
extern s8 data_0217d1e4[];
void func_0203beec(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d188, func_020ba4b8(0));
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d1a0, func_020ba4b8(0));
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 4, 1, data_0217d1b4, func_020ba4b8(0));
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 4, 1, data_0217d1cc, func_020ba4b8(0));
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d1e4, func_020ba4b8(0));
    }
}
