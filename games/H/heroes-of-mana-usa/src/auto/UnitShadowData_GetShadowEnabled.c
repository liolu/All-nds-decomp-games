#include "m2c.h"

u8 UnitShadowData_GetShadowEnabled(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1C);
}
