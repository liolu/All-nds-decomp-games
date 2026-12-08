/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov002_02138d70;

s16 func_ov002_02132034(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x48) + M2C_FIELD(&data_ov002_02138d70, s32 *, 60)), s16 *, 0x1C);
}
