#include "m2c.h"

s32 func_02044ec8();                                /* extern */
s32 func_02059650();                             /* extern */

s32 func_02044928(void *arg0) {
    if (func_02044ec8() == 0) {
        return 0;
    }
    return func_02059650(M2C_FIELD(arg0, s32 *, 0x10));
}
