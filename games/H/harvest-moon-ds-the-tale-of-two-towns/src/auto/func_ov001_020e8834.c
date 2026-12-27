/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178b9c;

s32 func_ov001_020e8834(s32 arg0) {
    return M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (arg0 * 0x10);
}
