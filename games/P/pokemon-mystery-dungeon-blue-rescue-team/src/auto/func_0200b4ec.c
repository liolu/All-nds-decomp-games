/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020ded10;

s16 func_0200b4ec(void *arg0, s32 arg1) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 2) * 0x24) + data_020ded10 + (arg1 * 2)), s16 *, 8);
}
