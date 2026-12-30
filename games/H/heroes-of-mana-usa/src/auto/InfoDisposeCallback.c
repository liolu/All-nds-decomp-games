#include "m2c.h"

void InfoDisposeCallback(s32 unused, s32 unused2, void *arc) {
    M2C_FIELD(arc, s32 *, 0x8C) = 0;
}
