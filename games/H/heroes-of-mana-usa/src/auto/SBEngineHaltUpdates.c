#include "m2c.h"

s32 FIFOClear(s32);

void SBEngineHaltUpdates(s32 engine) {
    FIFOClear(engine + 0x14);
    FIFOClear(engine + 8);
}
