#include "m2c.h"

s32 func_0204025c();                             /* extern */
s32 func_0206d5f4();                                /* extern */
extern s8 data_0215cc65;

s32 func_020b3258(void) {
    if (func_0204025c(0x79C) != 0) {
        return 0;
    }
    if (func_0204025c(0xE03) == 1) {
        return 0;
    }
    if ((data_0215cc65 != 0) && (data_0215cc65 != 1) && (data_0215cc65 != 5)) {
        return 0;
    }
    if (func_0206d5f4() >= 0x31) {
        return 1;
    }
    return 0;
}
