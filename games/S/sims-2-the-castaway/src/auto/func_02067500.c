#include "m2c.h"

void func_02067500(void *arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(arg0, u16 *, 0x1DE)) {
        return;
    }
    if (arg1 <= 6U) {
        M2C_FIELD(arg0, u16 *, 0x1DE) = (u16) arg1;
    }
}
