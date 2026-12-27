#include "m2c.h"

void func_02010210(void *arg0, u16 *arg1) {
    M2C_FIELD(arg0, u16 *, 6) = (u16) *arg1;
}
