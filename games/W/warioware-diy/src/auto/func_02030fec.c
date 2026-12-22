/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                                /* extern */

u8 func_02030fec(s32 arg0, s32 arg1) {
    if (func_02030964() != 0) {
        return M2C_FIELD(((arg1 * 0x88) + arg0), u8 *, 0xB104);
    }
    return 0U;
}
