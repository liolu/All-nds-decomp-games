#include "m2c.h"

s32 func_020a8470();                                /* extern */

s32 func_020a84cc(s32 arg0) {
    if (arg0 >= 0xA) {
        return 0;
    }
    return func_020a8470();
}
