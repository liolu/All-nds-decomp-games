#include "m2c.h"
void func_0202d68c(void *, void *, s32, s32, void *, s32);
s32 func_020ba4b8(s32);
extern void *data_021c0e20;
extern s8 data_0217d004[];
extern s8 data_0217d01c[];
extern s8 data_0217d034[];
extern s8 data_0217d048[];
extern s8 data_0217d064[];
void func_0203a0f0(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x2B60, p + 0x1DA4, 6, 1, data_0217d004, func_020ba4b8(0));
    } else if (k == 3) {
        func_0202d68c(p + 0x2B60, p + 0x1DA4, 5, 1, data_0217d01c, func_020ba4b8(0));
    } else if (k == 4) {
        func_0202d68c(p + 0x2B60, p + 0x1DA4, 4, 1, data_0217d034, func_020ba4b8(0));
    } else if (k == 5) {
        func_0202d68c(p + 0x2B60, p + 0x1DA4, 4, 1, data_0217d048, func_020ba4b8(0));
    } else if (k == 1) {
        func_0202d68c(p + 0x2B60, p + 0x1DA4, 6, 1, data_0217d064, func_020ba4b8(0));
    }
}
