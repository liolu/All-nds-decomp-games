#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
extern M2C_UNK sSslSessionCache;

void CPSi_SslCleanup(void) {
    MI_CpuFill8(&sSslSessionCache, 0, 0x170);
}
