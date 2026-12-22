/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200c4dc();                                /* extern */
s32 func_02104f54();                         /* extern */

s32 func_02105968(void) {
    if (func_02104f54(0x41) != 0) {
        return -1;
    }
    if (func_0200c4dc() != 0) {
        return 1;
    }
    return 0;
}
