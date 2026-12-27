/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

void func_ov001_02101d6c(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_ov001_021860f8, s16 *, 0xC) = arg0;
    M2C_FIELD(&data_ov001_021860f8, s16 *, 0xE) = arg1;
}
