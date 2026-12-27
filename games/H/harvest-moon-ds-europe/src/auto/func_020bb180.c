#include "m2c.h"

s32 func_020bb118();                                /* extern */
s32 func_020bb168(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020bb180(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_020bb118() != 0) && (func_020bb168(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
