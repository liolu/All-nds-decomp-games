#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;
s16 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op1F_WaitFrames(void) {
    WorldMapScriptActor *actor = sWorldMapScript;
    s16 *timers                = (s16 *) ((u8 *) actor + 0x3e);
    s32 offset                 = actor->currentThread * 0x18;
    if (*(s16 *) ((u8 *) timers + offset) != 0) {
        *(s16 *) ((u8 *) timers + offset) -= 1;
    } else {
        *(s16 *) ((u8 *) actor + actor->currentThread * 0x18 + 0x3e) = WorldMap_ReadScriptOperand(1);
    }
    if (*(s16 *) ((u8 *) sWorldMapScript + sWorldMapScript->currentThread * 0x18 + 0x3e) == 0) {
        sWorldMapScript->posSigned += 3;
    }
    sWorldMapScript->yield = 1;
}
