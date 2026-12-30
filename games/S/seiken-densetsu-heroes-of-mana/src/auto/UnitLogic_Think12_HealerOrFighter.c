#include "game_state.h"
#include "m2c.h"
extern s32 GetFriendOfHalfHP(Unit *);
extern s32 GetEnemyInOneUnitSite(Unit *);
extern void SetWazaBySpOrNormal(Unit *, s32);
extern void ReOrderOrderUnit(Unit *);
extern void ReadySetUpWaza(Unit *);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);
extern s32 GetRnd(void);

void UnitLogic_Think12_HealerOrFighter(Unit *u) {
    UnitStatus *status = u->status;
    s32 f;
    s32 t;
    if (status->condition == 7) {
        f = 0;
    } else {
        f = gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15 ? 1 : 0;
    }
    if (f == 1) {
        t = GetFriendOfHalfHP(u);
        if (t == -1) {
            t = GetEnemyInOneUnitSite(u);
            SetWazaBySpOrNormal(u, 0);
        } else {
            SetWazaBySpOrNormal(u, 1);
        }
    } else {
        t = GetEnemyInOneUnitSite(u);
    }
    if (t == -1) {
        ReOrderOrderUnit(u);
        return;
    }
    ReadySetUpWaza(u);
    if (distanceForBattle(t, u) == 1) {
        changeOcc(3, u, t, 0);
        return;
    }
    if (GetRnd() % 100 >= u->param->reactionChance) {
        ReOrderOrderUnit(u);
        return;
    }
    changeOcc(6, u, t, 0);
}
