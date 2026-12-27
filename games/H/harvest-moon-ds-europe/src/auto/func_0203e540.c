#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *);
extern s8 data_0217d748[];
extern s8 data_0217d75c[];
extern s8 data_0217d768[];
extern s8 data_0217d778[];
extern s8 data_0217d78c[];
extern void *data_021c0e20;
void func_0203e540(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217d748);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217d75c);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217d768);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217d778);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 5, 1, data_0217d78c);
    }
}
