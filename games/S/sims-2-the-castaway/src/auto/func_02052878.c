#include "m2c.h"

void func_02052878(void *arg0, u32 arg1) {
    if (arg1 < 0x10U) {
        M2C_FIELD(arg0, u32 *, 0x18) = arg1;
    }
}
