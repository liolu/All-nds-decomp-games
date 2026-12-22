/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 func_020afc9c(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 3)) {
        return M2C_FIELD(((arg1 * 0x48) + arg0), u8 *, 0x14);
    }
    return 0U;
}
