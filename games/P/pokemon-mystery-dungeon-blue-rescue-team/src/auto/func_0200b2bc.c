/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020ded10;

s32 func_0200b2bc(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x24) + data_020ded10), s32 *, 0x20);
}
