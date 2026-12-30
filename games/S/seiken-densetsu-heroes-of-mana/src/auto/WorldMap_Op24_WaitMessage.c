#include "m2c.h"
#include "ov111_state.h"

extern M2C_UNK sWorldMapMessageWindows;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op24_WaitMessage(void) {
    if ((GET_BITS(M2C_FIELD(&sWorldMapMessageWindows, s32 *, 8), 0, 1) != 0) ||
        (GET_BITS(M2C_FIELD(&sWorldMapMessageWindows, s32 *, 0x48), 0, 1) != 0)) {
        sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
        return;
    }
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 1);
}
