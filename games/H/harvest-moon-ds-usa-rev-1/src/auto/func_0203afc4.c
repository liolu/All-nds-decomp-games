#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *, s32);
s32 func_020c5394(s32);
extern void *data_021cba20;
extern s8 data_02188428[];
extern s8 data_02188440[];
extern s8 data_02188454[];
extern s8 data_0218846c[];
extern s8 data_02188484[];
void func_0203afc4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02188428, func_020c5394(0));
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02188440, func_020c5394(0));
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 4, 1, data_02188454, func_020c5394(0));
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 4, 1, data_0218846c, func_020c5394(0));
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02188484, func_020c5394(0));
    }
}
