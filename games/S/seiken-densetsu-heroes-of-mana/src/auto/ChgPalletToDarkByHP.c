/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 _s32_div_f(s32, s32);
void getAnimation(void *, u16, s32, s32 *);
void ChgPalletToDarkByHP(Unit *unit) {
    s32 dirBase;
    s32 animData[3];
    s32 hp    = unit->status->hp;
    s32 maxHp = unit->status->maxHp;
    s32 pct   = _s32_div_f(hp * 100, maxHp);
    if (hp == 0) {
        unit->animNo = 3;
    } else if (pct <= 30) {
        unit->animNo = 2;
    } else if (pct <= 70) {
        unit->animNo = 1;
    } else {
        unit->animNo = 0;
    }
    dirBase           = (u16) (((-(gBattle->cameraYaw - 0x2A3)) << 16) / 1200);
    unit->animPattern = ((unit->dir + (dirBase >> 13)) & 7) + (unit->animNo << 3);
    getAnimation(unit->pattern->animData, unit->animPattern, unit->animFrame = 0, animData);
    unit->animTimer = animData[0];
    if (unit->visible != 0 && unit->unk_FC != animData[2]) {
        unit->unk_0_7 = 1;
        unit->unk_FC  = animData[2];
    }
}
