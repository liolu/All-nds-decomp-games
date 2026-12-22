/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203d4dc();           /* extern */

s32 func_02042530(s32 arg0) {
    if (func_0203d4dc(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
