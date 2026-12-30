/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov111_state.h"
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;
extern s32 sWorldMapActorFadeFrames[][16];
extern s32 sWorldMapActorFadeDurations[][16];
void WorldMap_Op37_FadeInActor(void) {
    s32 i;
    WorldMapActorModel *r;
    i                                 = WorldMap_ReadScriptU16(1);
    r                                 = &sWorldMapActorModels[i];
    r->fadeFlags                      = (r->fadeFlags & ~1) | 3;
    sWorldMapActorFadeFrames[i][0]    = 0;
    sWorldMapActorFadeDurations[i][0] = WorldMap_ReadScriptOperand(3);
    *(u16 *) (((u8 *) sWorldMapScript) + 0x500 + 0xC) += 5;
}
