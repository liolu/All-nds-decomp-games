#include "game_state.h"
#include "m2c.h"
void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromUnitBaseNo(s32);
s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_Think85_PhasedBoss(Unit *u) {
    s32 r;
    s32 e;

    ReadySetUpWaza(u);
    e = GetEnemyInOneUnitSite(u);
    if (e == -1) {
        r = u->status->hp * 100 / u->status->maxHp;
        if (r >= 0x50) {
            return;
        }
        if ((r < 0x50) && (r >= 0x3C)) {
            e = GetAooNoFromUnitBaseNo(0x3D);
            if ((gBattle->scriptFlags & 0x40000) != 0x40000) {
                gBattle->scriptFlags |= 0x8000;
            }
        } else if ((r < 0x3C) && (r >= 0x1E)) {
            e = GetAooNoFromCharNo(0);
            if ((gBattle->scriptFlags & 0x80000) != 0x80000) {
                gBattle->scriptFlags |= 0x10000;
            }
        } else if (r < 0x1E) {
            e = GetAooNoFromCharNo(1);
            if (e == -1) {
                e = GetAooNoFromCharNo(0xB);
            }
            if ((gBattle->scriptFlags & 0x100000) != 0x100000) {
                gBattle->scriptFlags |= 0x20000;
            }
        }
        if (e == -1) {
            return;
        }
        changeOcc(2, u, e, 0);
        return;
    }
    if (distanceForBattle(e, u) == 1) {
        changeOcc(3, u, e, 0);
        return;
    }
    changeOcc(2, u, e, 0);
}
