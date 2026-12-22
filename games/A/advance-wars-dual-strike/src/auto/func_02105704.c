/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02104f54();                         /* extern */

s32 func_02105704(void) {
    if (func_02104f54(0x2F) != 0) {
        return -1;
    }
    if (func_02104f54(0x2C) != 0) {
        return 1;
    }
    return 0;
}
