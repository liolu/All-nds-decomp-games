#include "m2c.h"

void SymbolDisposeCallback(s32 unused, s32 unused2, void *arc) {
    M2C_FIELD(arc, s32 *, 0x88) = 0;
}
