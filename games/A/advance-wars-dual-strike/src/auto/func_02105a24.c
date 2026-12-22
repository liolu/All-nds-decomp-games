/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200c4f8();                                /* extern */
s32 func_02105194();                                /* extern */

s32 func_02105a24(void) {
    if (func_02105194() != 0) {
        return -1;
    }
    if (func_0200c4f8() != 0) {
        return 1;
    }
    return 0;
}
