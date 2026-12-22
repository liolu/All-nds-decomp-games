/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02066858();                                /* extern */

s32 func_02066a94(s32 arg0, s32 arg1) {
    return M2C_FIELD((func_02066858() + (arg1 * 4)), s32 *, 4);
}
