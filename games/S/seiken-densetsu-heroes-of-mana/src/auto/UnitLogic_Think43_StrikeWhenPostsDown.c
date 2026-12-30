/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
s32 _s32_div_f(s32, s32);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
void UnitLogic_Think43_StrikeWhenPostsDown(Unit *unit) {
    u8 downMask;
    s32 target;
    s32 post;
    downMask = 0;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    if (target == -1) {
        post = GetAooNoFromCharNo(0xf0d);
        if (post == -1) {
            downMask = 1;
        } else if (gUnitStatusPtrs[post].status->hp < 0x32) {
            downMask = 1;
        }
        post = GetAooNoFromCharNo(0xf0e);
        if (post == -1) {
            downMask |= 2;
        } else if (gUnitStatusPtrs[post].status->hp < 0x32) {
            downMask |= 2;
        }
        post = GetAooNoFromCharNo(0xf0f);
        if (post == -1) {
            downMask |= 4;
        } else if (gUnitStatusPtrs[post].status->hp < 0x32) {
            downMask |= 4;
        }
        downMask &= 7;
        if (_s32_div_f(unit->status->hp * 100, unit->status->maxHp) < 0x32) {
            downMask = 7;
        }
        if (downMask != 7) {
            return;
        }
        target = GetAooNoFromCharNo(7);
        if (target == -1) {
            return;
        }
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
    } else {
        changeOcc(2, unit, target, 0);
    }
}
