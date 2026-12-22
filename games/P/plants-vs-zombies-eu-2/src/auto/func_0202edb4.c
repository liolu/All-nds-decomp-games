/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02104930;

void func_0202edb4(s32 arg0) {
    M2C_FIELD(&data_02104930, s32 *, 4) = (s32) (M2C_FIELD(&data_02104930, s32 *, 4) & ~(1 << arg0));
}
