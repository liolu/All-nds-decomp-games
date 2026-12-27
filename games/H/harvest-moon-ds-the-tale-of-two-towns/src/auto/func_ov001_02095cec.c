/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0215bec8;
extern M2C_UNK data_ov001_0216d50c;

s32 func_ov001_02095cec(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov001_0215bec8 + (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) * 4)));
}
