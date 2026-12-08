/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219ce64;

s32 func_ov006_021688a4(void) {
    if (M2C_FIELD(&data_ov006_0219ce64, s32 *, 60) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x40);
}
