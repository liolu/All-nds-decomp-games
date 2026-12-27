#include "m2c.h"

M2C_UNK func_0213ac6c();                /* extern */
s32 func_0213cc74();                           /* extern */

s32 func_0213ccc4(s32 *arg0, s32 arg1) {
    func_0213ac6c(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_0213cc74(arg0) != 0) {
        return 1;
    }
    return 0;
}
