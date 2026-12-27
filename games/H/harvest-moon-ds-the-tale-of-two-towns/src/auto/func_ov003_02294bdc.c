/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1320;

void func_ov003_02294bdc(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_ov003_022b1320, s32 *, 0) != 9) {
        M2C_FIELD(&data_ov003_022b1320, s32 *, 0) = arg0;
        M2C_FIELD(&data_ov003_022b1320, s32 *, 4) = arg1;
    }
}
