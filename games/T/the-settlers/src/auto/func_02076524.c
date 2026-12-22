#include "m2c.h"

s32 func_02080820();                /* extern */
s32 func_02080870();                                /* extern */

s32 func_02076524(s32 arg0, M2C_UNK arg1) {
    if (func_02080820(arg1, 4) == 0) {
        return 0;
    }
    return func_02080870();
}
