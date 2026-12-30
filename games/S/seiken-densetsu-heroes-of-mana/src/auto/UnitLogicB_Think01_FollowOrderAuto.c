#include "game_state.h"
#include "m2c.h"

s32 GetUnitNoFromOrder(Unit *);
s32 IsItEnemy(Unit *, s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetUnitType(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
s32 GetNearDistance(Unit *, s32);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitBaseNoByAoo(Unit *);
s32 CanIUseSPwaza(Unit *);
s32 GetFriendOfHalfHP(Unit *);
void SetWazaBySpOrNormal(Unit *, s32);
void ActionWazaByLogic(Unit *, s32, s32, s32);
s32 GetEnemyInSite(Unit *);
void ReOrderOrderUnit(Unit *);
extern void SearchGoddessOrHookWithShipFunc(void);
extern void SearchUnitFunc(void);

void UnitLogicB_Think01_FollowOrderAuto(Unit *u) {
    s32 n;
    UnitStatus *status;

    n = GetUnitNoFromOrder(u);
    if (IsItEnemy(u, n) == 1) {
        ReadySetUpWaza(u);
        if (distanceForBattle(n, u) == 1) {
            changeOcc(3, u, n, 0);
        } else {
            changeOcc(2, u, n, 0);
        }
        return;
    }
    status = u->status;
    if (status->hp * 100 / status->maxHp < 0x1E && GetUnitType(u) == 5) {
        n = GetUnitOfFunc(u, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (n != -1) {
            if (distanceForRecover(n, u) == 1) {
                changeOcc(0, u, n, 0);
            } else {
                changeOcc(6, u, n, 0);
            }
            return;
        }
    }
    status = u->status;
    if (GetNearDistance(u, status->hp * 100 / status->maxHp < 0x32 ? 1 : 3) == 1) {
        n = GetEnemyInOneUnitSite(u);
        if (n == -1) {
            if (GetUnitBaseNoByAoo(u) == 0x44 && CanIUseSPwaza(u) == 1) {
                n = GetFriendOfHalfHP(u);
                if (n == -1) {
                    n = GetUnitOfFunc(u, 0, 1, SearchUnitFunc);
                    if (n == -1) {
                        changeOcc(0, u, 0, 0);
                        return;
                    }
                }
                SetWazaBySpOrNormal(u, 1);
                if (distanceForBattle(n, u) == 1) {
                    ActionWazaByLogic(u, 3, 0x48, -1);
                    return;
                }
                changeOcc(2, u, n, 0);
                return;
            }
            changeOcc(0, u, 0, 0);
            n = GetEnemyInSite(u);
            if (n == -1) {
                return;
            }
        }
        ReadySetUpWaza(u);
        if (distanceForBattle(n, u) == 1) {
            changeOcc(3, u, n, 0);
            return;
        }
        if (GetUnitType(u) != 5 && GetUnitType(u) != 6) {
            status = u->status;
            if (status->hp * 100 / status->maxHp >= 0x32) {
                if (GetNearDistance(u, 2) == 1) {
                    n = GetEnemyInOneUnitSite(u);
                    if (n == -1) {
                        n = GetUnitOfFunc(u, 0, 1, SearchGoddessOrHookWithShipFunc);
                        if (n != -1 && distanceForRecover(n, u) == 1) {
                            status = u->status;
                            if (status->hp * 100 / status->maxHp < 0x64) {
                                changeOcc(0, u, n, 0);
                                return;
                            }
                        }
                        ReOrderOrderUnit(u);
                        return;
                    } else {
                        changeOcc(2, u, n, 0);
                        return;
                    }
                } else {
                    ReOrderOrderUnit(u);
                    return;
                }
            }
        }
        n = GetUnitOfFunc(u, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (n != -1 && distanceForRecover(n, u) == 1) {
            status = u->status;
            if (status->hp * 100 / status->maxHp < 0x64) {
                changeOcc(0, u, n, 0);
                return;
            }
        }
        ReOrderOrderUnit(u);
    } else {
        ReOrderOrderUnit(u);
    }
}
