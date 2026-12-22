/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02053a84();                                /* extern */
s32 func_020b4b74();         /* extern */

s32 func_0203e760(s32 *arg0, M2C_UNK arg1) {
    if (func_020b4b74(arg1, arg0, 0xC) == 0) {
        return -1;
    }
    if (*arg0 != 0) {
        *arg0 = func_02053a84();
    }
    return 0xC;
}
