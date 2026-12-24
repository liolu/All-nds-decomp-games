#include "m2c.h"

void func_02038998(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x90) = arg1;
    if (arg1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x90) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) = 1.0f;
    }
}
