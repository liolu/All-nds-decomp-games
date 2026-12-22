#include "m2c.h"

s32 func_020241f0();                             /* extern */

s32 func_02025138(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    return func_020241f0(arg0 * 4);
}
