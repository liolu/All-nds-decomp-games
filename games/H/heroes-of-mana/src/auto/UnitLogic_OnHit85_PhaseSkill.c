#include "game_state.h"
#include "m2c.h"
void ActionWazaByLogic(s32, s32, s32, s32);
s32 GetUnitTypeByNo(s32);
void ReadySetUpWazaAt(s32);
s32 distanceForBattle(s32, s32);
void changeOcc(s32, s32, s32, s32);
void UnitLogic_OnHit85_PhaseSkill(s32 a, s32 b) {
    s32 t = gBattle->scriptFlags;
    if ((t & 0x8000) == 0x8000) {
        gBattle->scriptFlags = t | 0x40000;
        gBattle->scriptFlags ^= 0x8000;
        ActionWazaByLogic(a, 3, 0x12f, -1);
        return;
    }
    if ((t & 0x10000) == 0x10000) {
        gBattle->scriptFlags = t | 0x80000;
        gBattle->scriptFlags ^= 0x10000;
        ActionWazaByLogic(a, 3, 0x12f, -1);
        return;
    }
    if ((t & 0x20000) == 0x20000) {
        gBattle->scriptFlags = t | 0x100000;
        gBattle->scriptFlags ^= 0x20000;
        ActionWazaByLogic(a, 0xe, 0x130, -1);
        return;
    }
    if (GetUnitTypeByNo(b) != 5) {
        return;
    }
    ReadySetUpWazaAt(a);
    if (distanceForBattle(b, a) == 1) {
        changeOcc(3, a, b, 0);
        return;
    }
    changeOcc(2, a, b, 0);
}
