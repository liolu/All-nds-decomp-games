/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

u8 func_0201df08(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xC) + data_020ca580), u8 *, 0x1C16C);
}
