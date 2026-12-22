/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

u8 func_02004788(s32 arg0) {
    return M2C_FIELD((data_020ca580 + (arg0 << 5)), u8 *, 0x3678);
}
