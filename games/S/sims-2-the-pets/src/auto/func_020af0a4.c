/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b4ad0();           /* extern */

s32 func_020af0a4(s32 arg0, M2C_UNK arg1) {
    if (func_020b4ad0(arg1, arg0 + 0x30, 0xC) != 0) {
        return 0xC;
    }
    return -1;
}
