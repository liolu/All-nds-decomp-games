#include "m2c.h"
void func_0202c9b8(void *, void *, s32, s32, void *);
extern s8 data_02189d6c[];
extern s8 data_02189d80[];
extern s8 data_02189d90[];
extern s8 data_02189da4[];
extern s8 data_02189db4[];
extern void *data_021cba20;
void func_02040990(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02189d6c);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02189d80);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02189d90);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02189da4);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02189db4);
    }
}
