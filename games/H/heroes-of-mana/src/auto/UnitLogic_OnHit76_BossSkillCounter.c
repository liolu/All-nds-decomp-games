#include "game_state.h"
#include "m2c.h"

void ActionWazaByLogic(void *, s32, s32, s32);
void ReadySetUpWazaAt(void *);
s32 distanceForBattle(void *, void *);
void changeOcc(s32, void *, void *, s32);
s32 _s32_div_f(s32, u16);
void UnitLogic_OnHit76_BossSkillCounter(Unit *self, void *attacker) {
    BattleState *battle = gBattle;
    s32 flags           = battle->scriptFlags;
    s32 skillUsed       = flags & 0x200000;
    s32 firstSkillUsed  = flags & 0x400000;

    if (battle->scriptVar10 >= 6 && skillUsed != 0x200000) {
        if (firstSkillUsed != 0x400000) {
            ActionWazaByLogic(self, 0xD, 0x132, 0xD - 0xE);
            gBattle->scriptFlags |= 0x400000;
        } else {
            ActionWazaByLogic(self, 0xD, 0xD + 0x138, 0xD - 0xE);
        }
        gBattle->scriptFlags |= 0x200000;
        gBattle->scriptVar10 += 1;
        return;
    }
    battle->scriptVar10 += 1;
    {
        UnitStatus *status = self->status;
        if (_s32_div_f(status->hp * 0x64, status->maxHp) >= 0x1E) {
            return;
        }
    }
    ReadySetUpWazaAt(self);
    if (distanceForBattle(attacker, self) == 1) {
        changeOcc(3, self, attacker, 0);
    }
}
