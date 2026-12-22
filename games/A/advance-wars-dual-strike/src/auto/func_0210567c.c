/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02104f54();                         /* extern */

s32 func_0210567c(void) {
    if (func_02104f54(0x31) != 0) {
        return -1;
    }
    if (func_02104f54(0x2E) != 0) {
        return 1;
    }
    return 0;
}
