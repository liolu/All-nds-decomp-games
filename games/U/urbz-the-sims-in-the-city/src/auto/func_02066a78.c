/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02066844();                                /* extern */

s32 func_02066a78(s32 arg0, s32 arg1) {
    return M2C_FIELD((func_02066844() + (arg1 * 4)), s32 *, 4);
}
