#include "m2c.h"

s32 func_020971d4();           /* extern */

s32 func_0209cd48(s32 arg0) {
    if (func_020971d4(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
