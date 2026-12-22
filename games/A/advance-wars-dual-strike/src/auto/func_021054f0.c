/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02104f54();                         /* extern */
s32 func_02105134();                                /* extern */
s32 func_02105154();                         /* extern */

s32 func_021054f0(M2C_UNK arg0) {
    if (func_02105134() != 0) {
        return -1;
    }
    if (func_02105154(arg0) == 0) {
        return 0;
    }
    if (func_02104f54(0x23) != 0) {
        return 1;
    }
    return 0;
}
