/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200198c();                    /* extern */
M2C_UNK func_02001cdc();                         /* extern */

s32 func_0202e0a4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        func_02001cdc(arg1);
        return 0;
    }
    func_0200198c(arg1, arg2);
    return 1;
}
