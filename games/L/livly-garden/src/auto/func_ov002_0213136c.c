/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov002_02138d70;

s16 func_ov002_0213136c(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x6C) + M2C_FIELD(&data_ov002_02138d70, s32 *, 24)), s16 *, 0x12);
}
