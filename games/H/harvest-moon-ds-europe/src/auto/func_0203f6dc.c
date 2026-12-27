#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *);
extern s8 data_0217e5a0[];
extern s8 data_0217e5bc[];
extern s8 data_0217e5cc[];
extern s8 data_0217e5e8[];
extern s8 data_0217e5fc[];
extern void *data_021c0e20;
void func_0203f6dc(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 4, 1, data_0217e5a0);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217e5bc);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217e5cc);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217e5e8);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217e5fc);
    }
}
