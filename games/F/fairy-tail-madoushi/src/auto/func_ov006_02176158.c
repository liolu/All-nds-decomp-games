/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219cfa0;

s32 func_ov006_02176158(void) {
    if (M2C_FIELD(&data_ov006_0219cfa0, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
