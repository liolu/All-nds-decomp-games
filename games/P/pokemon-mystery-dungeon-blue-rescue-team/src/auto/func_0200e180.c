/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020df6f8;

u8 func_0200e180(s32 arg0) {
    return M2C_FIELD((data_020df6f8 + arg0), u8 *, 0x2F0);
}
