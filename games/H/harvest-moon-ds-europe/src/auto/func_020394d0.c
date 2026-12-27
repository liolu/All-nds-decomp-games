#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *);
extern s8 data_0217cc74[];
extern s8 data_0217cc84[];
extern s8 data_0217cc90[];
extern s8 data_0217cca0[];
extern s8 data_0217ccb0[];
extern void *data_021c0e20;
void func_020394d0(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217cc74);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217cc84);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217cc90);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217cca0);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217ccb0);
    }
}
