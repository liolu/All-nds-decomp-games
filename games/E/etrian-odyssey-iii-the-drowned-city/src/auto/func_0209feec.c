/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02134b70;

s32 func_0209feec(s32 arg0) {
    return (M2C_FIELD(&data_02134b70, s32 *, 8) * arg0) + M2C_FIELD(&data_02134b70, s32 *, 0);
}
