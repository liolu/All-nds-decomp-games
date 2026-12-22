#include "m2c.h"

s32 func_02027a10();                                /* extern */
M2C_UNK func_02027fa8();                         /* extern */
M2C_UNK func_0208e034();                    /* extern */

void func_02027e94(s32 arg0, s32 arg1) {
    if ((func_02027a10() != 0) && (arg0 != 0) && (arg1 != 0)) {
        func_02027fa8(arg1);
        func_0208e034(arg0, arg1);
    }
}
