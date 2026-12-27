#include "m2c.h"

s32 func_0204025c();                             /* extern */
s32 func_020451e0();                                /* extern */
extern s8 data_0215cc65;

s32 func_020b3188(void) {
    if (func_0204025c(0x79A) != 0) {
        return 0;
    }
    if (func_0204025c(0xE03) == 1) {
        return 0;
    }
    if ((data_0215cc65 != 0) && (data_0215cc65 != 1) && (data_0215cc65 != 5)) {
        return 0;
    }
    if (func_020451e0() >= 0x55) {
        return 1;
    }
    return 0;
}
