#include "m2c.h"

s32 func_02010e50();           /* extern */

s32 func_0201589c(s32 arg0) {
    if (func_02010e50(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
