/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    s32 value;
    u8 pad_4[0x3c];
} ActorFadeValue;
extern ActorFadeValue sWorldMapActorFadeFrames[];
extern ActorFadeValue sWorldMapActorFadeDurations[];
extern WorldMapScriptActor *sWorldMapScript;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op38_FadeOutActor(void) {
    s32 actorNo;
    WorldMapActorModel *model;
    actorNo                                    = WorldMap_ReadScriptU16(1);
    model                                      = &sWorldMapActorModels[actorNo];
    model->fadeFlags                           = ((model->fadeFlags & ~1) | 1) & ~2;
    sWorldMapActorFadeFrames[actorNo].value    = 0;
    sWorldMapActorFadeDurations[actorNo].value = WorldMap_ReadScriptOperand(3);
    sWorldMapScript->posSigned                 = (u16) (sWorldMapScript->posSigned + 5);
}
