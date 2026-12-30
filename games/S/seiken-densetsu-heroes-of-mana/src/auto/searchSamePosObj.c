/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    u32 : 23;
    u32 f23 : 1;
    u32 : 8;
} UnitView;

s32 searchSamePosObj(Unit *self, s32 x, s32 y) {
    Unit *entry;
    u32 key;
    s32 i;
    u32 mask;
    UnitView *unit;

    entry = gUnits;
    key   = self->levelMask;
    i     = 0;
    mask  = key | (key << 1) | (key >> 1);
    for (; i < 0x42; i++, entry++) {
        if (entry->active) {
            unit = (void *) entry->status;
            if ((unit != NULL) && (unit->f23 == 0) && (self != (void *) entry) && (entry->prevCellX == x) &&
                (entry->prevCellY == y)) {
                if (((mask & entry->levelMask & ~0xFF000000) != 0) ||
                    ((((u32) M2C_FIELD(entry, s32 *, 8) << 5) >> 0x1C) >= 5)) {
                    return i;
                }
            }
        }
    }
    return -1;
}