#include "m2c.h"

void func_0208a034(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1 - 1);
    }
}
