#include "m2c.h"

void func_020ca08c(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x80) + (M2C_FIELD(arg1, s32 *, 0x84) * 4);
}
