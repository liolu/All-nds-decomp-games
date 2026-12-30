#include "m2c.h"
#include "ov111_state.h"

s16 WorldMap_GetActorScriptEntry(s32, s32);
s32 WorldMap_RunScript(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_RunActorInitScripts(void) {
    s32 i;
    s32 offset;
    u32 idx;

    i = 0;
    if ((s32) sWorldMapActors.cnt <= 0) {
        return;
    }
    offset = 0;
    do {
        sWorldMapScript                   = ((s32) sWorldMapActors.units) + offset;
        sWorldMapScript->firstThreadEntry = WorldMap_GetActorScriptEntry(i, 0);
        sWorldMapScript->threadWord       = (sWorldMapScript->threadWord & ~0xFF) | 7;
        sWorldMapScript->currentThread    = 0;
        idx                               = sWorldMapScript->currentThread;
        sWorldMapScript->posSigned        = (u16) M2C_FIELD((idx * 0x18) + (u32) ((u8 *) sWorldMapScript), u16 *, 0x38);
        WorldMap_RunScript(0xFF);
        i += 1;
        idx                                                                   = sWorldMapScript->currentThread;
        M2C_FIELD((idx * 0x18) + (u32) ((u8 *) sWorldMapScript), u16 *, 0x38) = (u16) sWorldMapScript->posSigned;
        offset += 0x510;
    } while (i < (s32) sWorldMapActors.cnt);
}
