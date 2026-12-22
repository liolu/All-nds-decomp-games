#include "m2c.h"

s32 func_02010e50();           /* extern */

s32 func_020141b0(void) {
    if (func_02010e50(9, 0x03004200, 0) >= 0) {
        return 1;
    }
    return 0;
}
