#include "m2c.h"

s32 func_020890d4();                                /* extern */
s32 func_0208b5ec();                                /* extern */

s32 func_0208b5c4(void) {
    if ((func_0208b5ec() != 0) && (func_020890d4() != 0)) {
        return 1;
    }
    return 0;
}
