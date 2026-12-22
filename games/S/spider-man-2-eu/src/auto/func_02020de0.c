/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02028134();                 /* extern */

s32 func_02020de0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x140) != 0) && (func_02028134(arg0, 2) != 0)) {
        return 1;
    }
    return 0;
}
