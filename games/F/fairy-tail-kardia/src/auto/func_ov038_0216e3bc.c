/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae7c4;

s32 func_ov038_0216e3bc(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xE4) + (s32) &data_ov038_021ae7c4), s32 *, 0x1C);
}
