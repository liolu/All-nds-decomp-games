#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *);
extern s8 data_02188de4[];
extern s8 data_02188df8[];
extern s8 data_02188e04[];
extern s8 data_02188e14[];
extern s8 data_02188e28[];
extern void *data_021cba20;
void func_0203da38(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188de4);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188df8);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188e04);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188e14);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188e28);
    }
}
