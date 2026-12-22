/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b96a0();           /* extern */

s32 func_020bd16c(s32 arg0) {
    if (func_020b96a0(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
