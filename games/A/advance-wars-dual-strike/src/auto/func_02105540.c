/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02105134();                                /* extern */
s32 func_02105154();                         /* extern */

s32 func_02105540(M2C_UNK arg0) {
    if (func_02105134() != 0) {
        return -1;
    }
    if (func_02105154(arg0) != 0) {
        return 1;
    }
    return 0;
}
