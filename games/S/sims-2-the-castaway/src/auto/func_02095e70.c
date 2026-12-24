#include "m2c.h"

s32 *func_02095dc4();                        /* extern */

s32 func_02095e70(M2C_UNK arg0) {
    if (func_02095dc4() == NULL) {
        return 0;
    }
    return *func_02095dc4(arg0);
}
