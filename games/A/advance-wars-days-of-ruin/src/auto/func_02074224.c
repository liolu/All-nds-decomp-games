#include "m2c.h"

s32 func_02068d98();                        /* extern */

s32 func_02074224(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_02068d98(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
