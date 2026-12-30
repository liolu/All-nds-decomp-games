/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 timer;
    s32 frame;
    s32 flags;
} AnimOut;

extern void getAnimation(void *, s32, s32, AnimOut *);

void OnceDrawObj(Unit *unit) {
    AnimOut out;
    u32 frame;
    u32 animEnded;
    u32 animOnce;

    animEnded = unit->animEnded;
    animOnce  = unit->animOnce;
    frame     = unit->animNo * 8 + ((unit->drawDir + ((u16) ((s32) (-(gBattle->cameraYaw - 0x2A3) << 16) / 1200) >> 13)) & 7);
    if (unit->animPattern == frame && animEnded == 0) {
        return;
    }
    unit->animPattern = frame;
    if (unit->unk_8_27 != 2) {
        getAnimation(unit->pattern->animData, unit->animPattern >= 8 ? ((unit->animPattern - 8) >> 1) + 8 : unit->animPattern,
                     unit->animFrame, &out);
    } else {
        getAnimation(unit->pattern->animData, unit->animPattern, unit->animFrame, &out);
    }
    unit->unk_F8    = out.frame;
    unit->animTimer = out.timer;
    if (unit->unk_FC != out.flags) {
        unit->unk_FC  = out.flags;
        unit->unk_0_7 = 1;
    }
    unit->animEnded = animEnded;
    unit->animOnce  = animOnce;
}
