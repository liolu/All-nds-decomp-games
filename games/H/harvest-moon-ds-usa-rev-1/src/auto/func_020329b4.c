#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *);
extern s8 data_02186a4c[];
extern s8 data_02186a60[];
extern s8 data_02186a6c[];
extern s8 data_02186a7c[];
extern s8 data_02186a8c[];
extern void *data_021cba20;
void func_020329b4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02186a4c);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02186a60);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02186a6c);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02186a7c);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02186a8c);
    }
}
