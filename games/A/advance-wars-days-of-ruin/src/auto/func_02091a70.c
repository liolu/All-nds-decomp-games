#include "m2c.h"

u16 func_02091a70(void *arg0) {
    u16 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, u16 *, 0x24);
    M2C_FIELD(arg0, u16 *, 0x24) = 0U;
    return temp_r2;
}
