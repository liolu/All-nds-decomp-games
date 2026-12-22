/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020decf4;

s32 func_020080c0(s32 arg0) {
    return M2C_FIELD((data_020decf4 + (arg0 << 5)), s32 *, 0x10);
}
