#include "m2c.h"

s32 func_02039de4();                                /* extern */

s32 func_0206f47c(s32 *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    if (*arg0 == 0) {
        return 1;
    }
    return func_02039de4();
}
