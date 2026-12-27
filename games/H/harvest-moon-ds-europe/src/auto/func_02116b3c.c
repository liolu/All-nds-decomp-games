#include "m2c.h"

s32 func_020a0cec(s32);                             /* extern */

s32 func_02116b3c(void) {
    if ((func_020a0cec(0x10A) == 0) && (func_020a0cec(0xCB) == 0) && (func_020a0cec(0xD1) == 0) &&
        (func_020a0cec(0xD8) == 0) && (func_020a0cec(0xDF) == 0) && (func_020a0cec(0x106) == 0) &&
        (func_020a0cec(0x10D) == 0) && (func_020a0cec(0x118) == 0) && (func_020a0cec(0x11E) == 0)) {
        return 1;
    }
    return 0;
}
