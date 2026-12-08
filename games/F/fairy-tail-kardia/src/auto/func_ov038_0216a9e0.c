/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae560;

s32 func_ov038_0216a9e0(void) {
    if (M2C_FIELD(&data_ov038_021ae560, s32 *, 56) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_ov038_021ae560, s32 *, 0x44);
}
