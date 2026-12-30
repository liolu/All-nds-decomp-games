#include "m2c.h"

void SBSetLastListErrorPtr(void *slist, s32 errorStr) {
    M2C_FIELD(slist, s32 *, 0x4AC) = errorStr;
}
