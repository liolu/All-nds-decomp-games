#include "m2c.h"

s32 func_0202d158();           /* extern */

s32 func_0202db94(s32 arg0) {
    if (func_0202d158(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
