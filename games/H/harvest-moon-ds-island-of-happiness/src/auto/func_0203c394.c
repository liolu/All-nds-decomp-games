#include "m2c.h"

s32 func_020201c4();           /* extern */

s32 func_0203c394(s32 arg0) {
    if (func_020201c4(arg0 + 4, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
