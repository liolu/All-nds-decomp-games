#include "m2c.h"

void func_02010ddc(void *arg0) {
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) - 1);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
}
