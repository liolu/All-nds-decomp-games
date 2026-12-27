#include "m2c.h"

s32 func_020319c4();                             /* extern */

s32 func_ov003_0216ecf0(s32 arg0, s32 arg1) {
    if ((arg1 != 0) && (func_020319c4(arg1) != 0)) {
        return 1;
    }
    return 0;
}
