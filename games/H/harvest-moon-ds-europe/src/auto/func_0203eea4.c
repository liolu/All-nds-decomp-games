#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *);
extern s8 data_0217e2ac[];
extern s8 data_0217e2c0[];
extern s8 data_0217e2cc[];
extern s8 data_0217e2dc[];
extern s8 data_0217e2f0[];
extern void *data_021c0e20;
void func_0203eea4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217e2ac);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217e2c0);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217e2cc);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217e2dc);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217e2f0);
    }
}
