/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b4b74();           /* extern */

s32 func_02030e14(s32 arg0, M2C_UNK arg1) {
    if (func_020b4b74(arg1, arg0 + 0x34, 0x90) != 0) {
        return 0x90;
    }
    return -1;
}
