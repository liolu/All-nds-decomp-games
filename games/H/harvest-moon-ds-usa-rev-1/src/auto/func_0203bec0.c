#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *, s32);
s32 func_020c5394(s32);
extern void *data_021cba20;
extern s8 data_021886d8[];
extern s8 data_021886f0[];
extern s8 data_02188704[];
extern s8 data_0218871c[];
extern s8 data_02188734[];
void func_0203bec0(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021886d8, func_020c5394(0));
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021886f0, func_020c5394(0));
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 4, 1, data_02188704, func_020c5394(0));
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 4, 1, data_0218871c, func_020c5394(0));
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02188734, func_020c5394(0));
    }
}
