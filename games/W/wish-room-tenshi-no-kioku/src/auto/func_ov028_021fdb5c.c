#include "m2c.h"

void func_ov028_021fdb5c(s8 *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x578) == 6.6f) {
        M2C_FIELD(arg0, f32 *, 0x590) += 1.0f;
    }
}
