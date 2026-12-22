/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fc614;

void func_02026170(s32 arg0) {
    M2C_FIELD(&data_020fc614, s32 *, 4) = (s32) (M2C_FIELD(&data_020fc614, s32 *, 4) & ~(1 << arg0));
}
