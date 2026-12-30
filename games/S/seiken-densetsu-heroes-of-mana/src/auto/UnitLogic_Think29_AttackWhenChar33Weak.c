#include "game_state.h"
#include "m2c.h"
extern void ReadySetUpWaza(s32);
extern s32 GetEnemyInOneUnitSite(s32);
extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForBattle(s32, s32);
extern void changeOcc(s32, s32, s32, s32);
void UnitLogic_Think29_AttackWhenChar33Weak(s32 a) {
    s32 t;
    s32 lim;
    ReadySetUpWaza(a);
    t = GetEnemyInOneUnitSite(a);
    if (t == -1) {
        t = GetAooNoFromCharNo(0x21);
        if (t == -1) {
            return;
        }
        if (gBattle->isAlternateDifficulty != 0) {
            lim = 0x6e0;
        } else {
            lim = 0x3c0;
        }
        if (((UnitStatus *) ((u32 *) gUnitStatusPtrs)[t * 17 * 4])->hp >= lim) {
            return;
        }
        t = GetAooNoFromCharNo(0xe);
        if (t == -1) {
            return;
        }
    }
    if (distanceForBattle(t, a) == 1) {
        changeOcc(3, a, t, 0);
    } else {
        changeOcc(2, a, t, 0);
    }
}
