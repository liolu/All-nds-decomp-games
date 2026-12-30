#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ClearCameraFollow();
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op1D_CameraFollowActor(void) {
    s32 actor;

    WorldMap_ClearCameraFollow();
    actor                          = &sWorldMapActors.units[WorldMap_ReadScriptU16(1)];
    M2C_FIELD(actor, u16 *, 0x50E) = (u16) (M2C_FIELD(actor, u16 *, 0x50E) | 8);
    sWorldMapScript->posSigned     = (u16) (sWorldMapScript->posSigned + 3);
}
