/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fe780;

void func_02029a70(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) - arg0);
}
