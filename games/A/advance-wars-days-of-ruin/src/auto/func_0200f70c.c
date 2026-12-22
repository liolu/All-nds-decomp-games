#include "m2c.h"

s32 func_02009eb0();           /* extern */

s32 func_0200f70c(s32 arg0) {
    if (func_02009eb0(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
