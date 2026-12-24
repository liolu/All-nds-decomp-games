#include "m2c.h"

s32 func_02094d94();                                /* extern */
M2C_UNK func_02094eac(M2C_UNK);                     /* extern */
s32 func_02096208(M2C_UNK);                         /* extern */

s32 func_02096178(M2C_UNK arg0) {
    if ((func_02094d94() != 0) && (func_02096208(arg0) == 0)) {
        func_02094eac(arg0);
        return 0;
    }
    return 1;
}
