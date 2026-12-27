#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern s8 data_0215cc65;

s32 func_020b30e4(void) {
    if ((func_0204025c(0x777) != 0) || (func_0204025c(0x778) != 0)) {
        return 0;
    }
    if (func_0204025c(0xE03) == 1) {
        return 0;
    }
    if ((data_0215cc65 != 0) && (data_0215cc65 != 1) && (data_0215cc65 != 5)) {
        return 0;
    }
    if ((func_0204025c(0x775) == 0) || (func_0204025c(0x776) == 0)) {
        return 0;
    }
    return 1;
}
