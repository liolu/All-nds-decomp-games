/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02064380;

void func_0202e998(s32 arg0) {
    M2C_FIELD(&data_02064380, s32 *, 4) = (s32) (M2C_FIELD(&data_02064380, s32 *, 4) & ~(1 << arg0));
}
