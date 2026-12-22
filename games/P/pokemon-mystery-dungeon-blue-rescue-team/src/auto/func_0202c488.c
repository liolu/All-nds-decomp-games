/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0208625c();                    /* extern */

s32 func_0202c488(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s16 *, 6) + func_0208625c(arg1 * M2C_FIELD(arg0, s32 *, 0x10), 0x100);
}
