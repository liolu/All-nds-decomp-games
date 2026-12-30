/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void getAnimation(void *, u16, u16, s32 *);
void oneStatueSetDireByEyePos(Unit *unit, s32 cameraDir) {
    u32 animEnded = unit->animEnded;
    u32 animOnce  = unit->animOnce;
    s32 pattern   = ((cameraDir + unit->dir) & 7) + unit->animNo * 8;
    s32 animation[3];

    if (unit->animPattern == pattern && animEnded == 0) {
        return;
    }
    unit->animPattern = pattern;
    getAnimation(unit->pattern->animData, unit->animPattern, unit->animFrame, animation);
    unit->unk_F8    = animation[1];
    unit->animTimer = animation[0];
    if (unit->unk_FC != animation[2]) {
        unit->unk_FC  = animation[2];
        unit->unk_0_7 = 1;
    }
    unit->animEnded = animEnded;
    unit->animOnce  = animOnce;
}
