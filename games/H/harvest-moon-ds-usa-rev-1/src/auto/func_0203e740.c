#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *);
extern s8 data_0218985c[];
extern s8 data_0218987c[];
extern s8 data_0218988c[];
extern s8 data_021898a8[];
extern s8 data_021898bc[];
extern void *data_021cba20;
void func_0203e740(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 4, 1, data_0218985c);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_0218987c);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_0218988c);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021898a8);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021898bc);
    }
}
