/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021116c0;

void func_02038408(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_021116c0, s32 *, 0) = arg0;
    M2C_FIELD(&data_021116c0, s16 *, 4) = arg1;
}
