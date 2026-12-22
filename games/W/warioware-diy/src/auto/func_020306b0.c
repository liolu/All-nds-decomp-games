/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202dd00();                    /* extern */

void func_020306b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0xF) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 >= 6) {
        return;
    }
    if (arg3 < 0) {
        return;
    }
    if (arg3 >= 6) {
        return;
    }
    func_0202dd00((arg2 * 0x78) + ((arg1 * 0x2D0) + (arg0 + 0xBB89)), arg3);
}
