#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */

s32 func_0208a50c(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 8)) {
        func_02006c74();
    }
    return 0 - (arg0 + 2);
}
