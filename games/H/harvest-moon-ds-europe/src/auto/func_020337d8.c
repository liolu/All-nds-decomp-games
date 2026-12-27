#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *);
extern s8 data_0217b704[];
extern s8 data_0217b718[];
extern s8 data_0217b724[];
extern s8 data_0217b734[];
extern s8 data_0217b744[];
extern void *data_021c0e20;
void func_020337d8(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217b704);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217b718);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217b724);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217b734);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217b744);
    }
}
