/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d8de4();                /* extern */
s32 func_020d9300();                /* extern */
M2C_UNK func_020d9b44();                            /* extern */

s32 func_020d0398(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020d8de4(arg1, arg2) != 0) {
        return 0;
    }
    if (func_020d9300(arg1, arg2) != 0) {
        func_020d9b44();
    }
    return 1;
}
