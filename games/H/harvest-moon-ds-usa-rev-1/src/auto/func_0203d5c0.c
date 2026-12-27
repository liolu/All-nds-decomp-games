#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *);
extern s8 data_021889fc[];
extern s8 data_02188a10[];
extern s8 data_02188a1c[];
extern s8 data_02188a2c[];
extern s8 data_02188a40[];
extern void *data_021cba20;
void func_0203d5c0(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_021889fc);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188a10);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188a1c);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188a2c);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 5, 1, data_02188a40);
    }
}
