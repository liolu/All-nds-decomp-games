/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022acb0c;
extern M2C_UNK data_ov003_022acb14;

M2C_UNK *func_ov003_02275174(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov003_022acb0c, s32 *, 8)   = arg0;
    M2C_FIELD(&data_ov003_022acb0c, s32 *, 0xC) = arg1;
    return &data_ov003_022acb14;
}
