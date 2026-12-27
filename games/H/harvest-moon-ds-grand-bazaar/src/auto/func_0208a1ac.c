#include "m2c.h"

s32 func_0208a090();                                /* extern */

s32 func_0208a1ac(s32 arg0) {
    if (arg0 >= 4) {
        return 0;
    }
    return func_0208a090() & (1 << arg0);
}
