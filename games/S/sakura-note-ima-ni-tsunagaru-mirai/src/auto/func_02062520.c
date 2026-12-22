#include "m2c.h"

void func_02062520(void *arg0, s16 arg1) {
    if ((arg1 != 0) && (arg1 != 0xFFFF0001)) {
        M2C_FIELD(arg0, s16 *, 0x12A) = arg1;
    }
}
