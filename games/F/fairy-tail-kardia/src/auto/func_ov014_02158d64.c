/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov014_0215adc0;

s32 func_ov014_02158d64(void) {
    if (M2C_FIELD(&data_ov014_0215adc0, s32 *, 68) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_ov014_0215adc0, s32 *, 0x4C);
}
