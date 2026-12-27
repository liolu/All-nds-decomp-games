#include "m2c.h"

s32 func_02021d48();                             /* extern */

s32 func_ov004_02158d8c(s32 arg0, s32 arg1) {
    if ((arg1 != 0) && (func_02021d48(arg1) != 0)) {
        return 1;
    }
    return 0;
}
