#include "m2c.h"

s32 func_02008c84();           /* extern */

s32 func_0200c464(s32 arg0) {
    if (func_02008c84(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
