/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207d5c4;
extern M2C_UNK data_0207d5c5;

M2C_UNK *func_02019520(void) {
    if (!(M2C_FIELD(&data_0207d5c4, s32 *, 0x14) & 1)) {
        M2C_FIELD(&data_0207d5c4, s32 *, 0x14) = (s32) (M2C_FIELD(&data_0207d5c4, s32 *, 0x14) | 1);
    }
    return &data_0207d5c5;
}
