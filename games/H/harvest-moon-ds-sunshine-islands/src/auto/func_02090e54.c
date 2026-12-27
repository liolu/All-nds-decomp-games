#include "m2c.h"

s32 func_02090e78();                             /* extern */
s32 func_02090f08();                                /* extern */

s32 func_02090e54(void *arg0) {
    if (func_02090f08() != 0) {
        return 0;
    }
    return func_02090e78(M2C_FIELD(arg0, s16 *, 4));
}
