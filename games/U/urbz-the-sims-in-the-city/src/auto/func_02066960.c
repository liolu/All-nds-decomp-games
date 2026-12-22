/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02066858();                              /* extern */

u8 func_02066960(s32 arg0) {
    if ((arg0 >= 0x1F) && (arg0 <= 0x42)) {
        return M2C_FIELD(func_02066858(), u8 *, 0x36);
    }
    return 0U;
}
