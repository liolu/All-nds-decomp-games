/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042974(s32 arg0, u32 arg1, u32 arg2) {
    if ((arg1 <= 0x80U) && (arg2 <= 0x80U)) {
        return 0;
    }
    if ((arg1 <= 0x100U) && (arg2 <= 0x100U)) {
        return 1;
    }
    if ((arg1 <= 0x200U) && (arg2 <= (u32) (0x200U >> 1))) {
        return 2;
    }
    return 3;
}
