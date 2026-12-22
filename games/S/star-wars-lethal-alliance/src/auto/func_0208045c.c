#include "m2c.h"

void func_0208045c(void *arg0) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 0) + 4;
    M2C_FIELD(arg0, s32 *, 0) = temp_r2;
    if (temp_r2 == M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 4);
    }
}
