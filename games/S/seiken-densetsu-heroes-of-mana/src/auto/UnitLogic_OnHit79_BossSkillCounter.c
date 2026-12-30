#include "game_state.h"
#include "m2c.h"

void ActionWazaByLogic(Unit *, s32, s32, s32);
void ReadySetUpWazaAt(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_OnHit79_BossSkillCounter(Unit *a, s32 b) {
    u32 fl;
    if (gBattle->scriptVar0 == 0) {
        gBattle->scriptVar10 = 0;
    }
    fl = gBattle->scriptFlags & 0x200000;
    if (gBattle->scriptVar10 >= 10 && fl != 0x200000) {
        ActionWazaByLogic(a, 0xd, 0x145, -1);
        gBattle->scriptFlags |= 0x200000;
        gBattle->scriptVar10 += 1;
        return;
    }
    gBattle->scriptVar10 += 1;
    if (a->status->hp * 100 / a->status->maxHp >= 30) {
        return;
    }
    ReadySetUpWazaAt(a);
    if (distanceForBattle(b, a) != 1) {
        return;
    }
    changeOcc(3, a, b, 0);
}
