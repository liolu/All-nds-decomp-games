#include "m2c.h"

void SBSetLastListErrorPtr(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4AC) = arg1;
}
