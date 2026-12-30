#include "m2c.h"

u8 LightWaveFCurveData_IsRadians(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x10);
}
