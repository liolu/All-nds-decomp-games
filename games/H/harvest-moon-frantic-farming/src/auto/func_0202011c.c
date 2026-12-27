#include "m2c.h"

s32 func_02020144();                                /* extern */
s32 func_0202015c();                                /* extern */

s32 func_0202011c(void) {
    if ((func_0202015c() != 0) && (func_02020144() == 0)) {
        return 1;
    }
    return 0;
}
