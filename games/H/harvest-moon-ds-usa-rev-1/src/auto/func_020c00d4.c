#include "m2c.h"

s32 func_020c0078();                                /* extern */

s32 func_020c00d4(s32 arg0) {
    if (arg0 >= 0xA) {
        return 0;
    }
    return func_020c0078();
}
