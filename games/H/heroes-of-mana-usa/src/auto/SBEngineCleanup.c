#include "m2c.h"

s32 closesocket(s32);
s32 FIFOClear(void *);

void SBEngineCleanup(void *engine) {
    closesocket(M2C_FIELD(engine, s32 *, 0x20));
    M2C_FIELD(engine, s32 *, 0x20) = -1;
    FIFOClear(engine + 0x14);
    FIFOClear(engine + 8);
}
