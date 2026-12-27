#include "m2c.h"

s32 func_020abbd0(s32);                             /* extern */

s32 func_02121ac8(void) {
    if ((func_020abbd0(0x10A) == 0) && (func_020abbd0(0xCB) == 0) && (func_020abbd0(0xD1) == 0) &&
        (func_020abbd0(0xD8) == 0) && (func_020abbd0(0xDF) == 0) && (func_020abbd0(0x106) == 0) &&
        (func_020abbd0(0x10D) == 0) && (func_020abbd0(0x118) == 0) && (func_020abbd0(0x11E) == 0)) {
        return 1;
    }
    return 0;
}
