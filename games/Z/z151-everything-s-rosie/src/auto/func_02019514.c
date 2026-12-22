/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207a044;
extern M2C_UNK data_0207a045;

M2C_UNK *func_02019514(void) {
    if (!(M2C_FIELD(&data_0207a044, s32 *, 0x14) & 1)) {
        M2C_FIELD(&data_0207a044, s32 *, 0x14) = (s32) (M2C_FIELD(&data_0207a044, s32 *, 0x14) | 1);
    }
    return &data_0207a045;
}
