#include "game_state.h"
#include "m2c.h"
extern void ActionWazaByLogic(Unit *, s32, s32, s32);
extern void ReadySetUpWazaAt(Unit *);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_OnHit83_BossSkillCounter(Unit *u, s32 t) {
    BattleState *g = gBattle;
    u32 fl         = g->scriptFlags & 0x200000;
    if (g->scriptVar10 >= 14 && fl != 0x200000) {
        ActionWazaByLogic(u, 13, 0x145, -1);
        gBattle->scriptFlags |= 0x200000;
        gBattle->scriptVar10 += 1;
        return;
    }
    g->scriptVar10 += 1;
    if (u->status->hp * 100 / u->status->maxHp >= 30) {
        return;
    }
    ReadySetUpWazaAt(u);
    if (distanceForBattle(t, u) != 1) {
        return;
    }
    changeOcc(3, u, t, 0);
}
