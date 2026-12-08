/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_020a3920;

s32 func_ov005_020984a0(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov005_020a3920, void **, 0x4), s32 *, 64);
}
