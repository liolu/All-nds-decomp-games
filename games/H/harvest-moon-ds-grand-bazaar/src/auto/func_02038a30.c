#include "m2c.h"

s32 func_02000ffc();                             /* extern */

s32 func_02038a30(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 9) {
        return -1;
    }
    if ((func_02000ffc(arg0 - 0xD000) < 0x5000) && (func_02000ffc(arg1 - 0x8800) < 0x2000)) {
        return 0;
    }
    if ((func_02000ffc(arg0 - 0x1B000) < 0x5000) && (func_02000ffc(arg1 - 0x8800) < 0x2000)) {
        return 1;
    }
    return -1;
}
