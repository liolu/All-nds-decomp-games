#include "m2c.h"

s32 func_020abbd0(s32);                             /* extern */

s32 func_020ac530(void) {
    if ((func_020abbd0(0x253) != 0) || (func_020abbd0(0x254) != 0) || (func_020abbd0(0x255) != 0) ||
        (func_020abbd0(0x256) != 0) || (func_020abbd0(0x257) != 0) || (func_020abbd0(0x258) != 0) ||
        (func_020abbd0(0x259) != 0) || (func_020abbd0(0x25A) != 0) || (func_020abbd0(0x25B) != 0)) {
        return 1;
    }
    return 0;
}
