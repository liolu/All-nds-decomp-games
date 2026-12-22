/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bd0bc();           /* extern */

s32 func_020bda84(s32 arg0) {
    if (func_020bd0bc(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
