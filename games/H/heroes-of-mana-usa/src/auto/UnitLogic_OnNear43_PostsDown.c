#include "game_state.h"
#include "m2c.h"

extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);

s32 UnitLogic_OnNear43_PostsDown(Unit *unit) {
    s32 downMask;
    s32 target;
    s32 post;
    UnitStatus *status;

    downMask = 0;
    post     = GetAooNoFromCharNo(0xf0d);
    if (post == -1) {
        downMask = 1;
    } else {
        status = gUnitStatusPtrs[post].status;
        if (status->hp < 0x32) {
            downMask = 1;
        }
    }
    post = GetAooNoFromCharNo(0xf0e);
    if (post == -1) {
        s32 mask = downMask | 2;
        downMask = mask & 0xff;
    } else {
        status = gUnitStatusPtrs[post].status;
        if (status->hp < 0x32) {
            s32 mask = downMask | 2;
            downMask = mask & 0xff;
        }
    }
    target = GetAooNoFromCharNo(0xf0f);
    if (target == -1) {
        s32 mask = downMask | 4;
        downMask = mask & 0xff;
    } else {
        status = gUnitStatusPtrs[target].status;
        if (status->hp < 0x32) {
            s32 mask = downMask | 4;
            downMask = mask & 0xff;
        }
    }
    status = unit->status;
    downMask &= 7;
    if (status->hp * 100 / status->maxHp < 0x32) {
        downMask = 7;
    }
    if (downMask == 7) {
        return 0;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return 1;
    }
    changeOcc(2, unit, target, 0);
    return 1;
}
