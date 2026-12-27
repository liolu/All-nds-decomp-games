#include "m2c.h"

s32 func_020a0cec(s32);                             /* extern */

s32 func_020a164c(void) {
    if ((func_020a0cec(0x253) != 0) || (func_020a0cec(0x254) != 0) || (func_020a0cec(0x255) != 0) ||
        (func_020a0cec(0x256) != 0) || (func_020a0cec(0x257) != 0) || (func_020a0cec(0x258) != 0) ||
        (func_020a0cec(0x259) != 0) || (func_020a0cec(0x25A) != 0) || (func_020a0cec(0x25B) != 0)) {
        return 1;
    }
    return 0;
}
