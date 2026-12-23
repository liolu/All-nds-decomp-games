/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200b688(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 <= 8) {
        *arg1 = 8;
        *arg2 = 0x4000 | (0xFFFF3FFF & ((*arg2 & 0x3FFFFFFF) | 0x40000000));
        return;
    }
    if (arg0 <= 0x10) {
        *arg1 = 0x10;
        *arg2 = (0x80000000U >> 0x11) | (0xFFFF3FFF & ((*arg2 & 0x3FFFFFFF) | 0x80000000));
        return;
    }
    if (arg0 <= 0x20) {
        *arg1 = 0x20;
        *arg2 = 0xFFFF3FFF & ((*arg2 & 0x3FFFFFFF) | 0x80000000);
        return;
    }
    if (arg0 <= 0x40) {
        *arg1 = 0x40;
        *arg2 = 0x8000 | (0xFFFF3FFF & ((*arg2 & 0x3FFFFFFF) | 0xC0000000));
    }
}
