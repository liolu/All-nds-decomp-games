/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02104f54();                         /* extern */
s32 func_02105154();                                /* extern */

s32 func_021055f8(void) {
    if (func_02105154() != 0) {
        return -1;
    }
    if (func_02104f54(0x24) != 0) {
        return 1;
    }
    return 0;
}
