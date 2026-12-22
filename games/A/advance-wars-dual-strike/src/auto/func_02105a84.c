/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02105174();                         /* extern */
s32 func_02105194();                                /* extern */

s32 func_02105a84(void) {
    if (func_02105194() != 0) {
        return -1;
    }
    if (func_02105174(7) != 0) {
        return 1;
    }
    return 0;
}
