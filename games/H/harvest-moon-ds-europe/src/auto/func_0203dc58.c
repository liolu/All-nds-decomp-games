#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *, s32);
s32 func_020ba4b8(s32);
extern void *data_021c0e20;
extern s8 data_0217d62c[];
extern s8 data_0217d644[];
extern s8 data_0217d658[];
extern s8 data_0217d670[];
extern s8 data_0217d688[];
void func_0203dc58(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d62c, func_020ba4b8(0));
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d644, func_020ba4b8(0));
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 4, 1, data_0217d658, func_020ba4b8(0));
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 4, 1, data_0217d670, func_020ba4b8(0));
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217d688, func_020ba4b8(0));
    }
}
