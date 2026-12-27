#include "m2c.h"

s32 func_02045334();           /* extern */

s32 func_020489e4(s32 arg0) {
    if (func_02045334(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
