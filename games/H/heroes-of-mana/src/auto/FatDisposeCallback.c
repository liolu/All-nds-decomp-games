#include "m2c.h"

void FatDisposeCallback(s32 unused, s32 unused2, void *arc) {
    M2C_FIELD(arc, s32 *, 0x84) = 0;
}
