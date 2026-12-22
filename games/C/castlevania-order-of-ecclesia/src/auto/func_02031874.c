#include "m2c.h"

void func_02031874(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA6) & 1) {
        M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    }
}
