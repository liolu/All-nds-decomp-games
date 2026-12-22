/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020ded10;

u8 func_0200b364(void *arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 2) * 0x24) + data_020ded10), u8 *, 0x13);
}
