#include "m2c.h"

s32 func_02105a54();                                /* extern */
s32 func_02105f20();                                /* extern */

s32 func_02107218(void) {
    if (func_02105a54() == 0) {
        return 1;
    }
    return func_02105f20();
}
