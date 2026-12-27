/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02061ee4;

s32 func_0202c274(s32 arg0) {
    return M2C_FIELD(&data_02061ee4, u16 *, 0x38) & arg0;
}
