/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 AnimationAllMap_ObjectSub(KageObj **, s32);

void AnimationAllMap_Object(s32 animParam) {
    AnimationAllMap_ObjectSub(&gBattle->mapObjects, animParam);
}
