#include "m2c.h"

void func_ov006_020de384(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D1) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s8 *, 0x1A) = 1;
    }
}
