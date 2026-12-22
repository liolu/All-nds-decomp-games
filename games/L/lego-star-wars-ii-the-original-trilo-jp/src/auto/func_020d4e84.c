/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d14f0();           /* extern */

s32 func_020d4e84(s32 arg0) {
    if (func_020d14f0(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
