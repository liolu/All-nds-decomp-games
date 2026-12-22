/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020decf4;

u8 func_020080f4(s32 arg0) {
    return M2C_FIELD((data_020decf4 + (arg0 << 5)), u8 *, 0x1E);
}
