/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d534;

void func_ov001_02098348(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_ov001_0216d534, s32 *, 4) != 0) {
        M2C_FIELD(((arg0 * 0x48) + M2C_FIELD(&data_ov001_0216d534, s32 *, 4)), s32 *, 4) = arg1;
    }
}
