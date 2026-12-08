/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov003_021b7790;

s16 func_ov003_0216b9d0(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x6) + M2C_FIELD(&data_ov003_021b7790, s32 *, 28)), s16 *, 0x2);
}
