#include "m2c.h"
#include "ov111_state.h"

void WorldMap_ClearCameraFollow(void) {
    void *actorHigh;
    s32 i;
    s32 offset;
    u16 flags;
    void *actor;

    i = 0;
    if ((s32) sWorldMapActors.cnt <= 0) {
        return;
    }
    offset = 0;
    do {
        i += 1;
        actor     = ((s32) sWorldMapActors.units) + offset;
        actorHigh = actor + 0x500;
        flags     = M2C_FIELD(actor, u16 *, 0x50E);
        offset += 0x510;
        M2C_FIELD(actorHigh, s16 *, 0xE) = (s16) (flags & ~8);
    } while (i < (s32) sWorldMapActors.cnt);
}
