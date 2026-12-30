#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchUnitFunc(void);

s32 UnitLogic_OnNear27_Objectives(Unit *unit) {
    s32 objNo1;
    s32 objNo2;
    s32 objNo3;
    s32 objNo4;
    s32 heroNo;
    s32 objectiveMask;
    s32 targetNo;
    u8 lostFlags;

    lostFlags = 0;
    objNo1    = GetAooNoFromCharNo(0xF1B);
    if (objNo1 == -1) {
        lostFlags = 1;
    } else if (gUnitStatusPtrs[objNo1].status->hp < 0x32) {
        lostFlags = 1;
    }
    objNo2 = GetAooNoFromCharNo(0xF1C);
    if (objNo2 == -1) {
        lostFlags |= 2;
    } else if (gUnitStatusPtrs[objNo2].status->hp < 0x32) {
        lostFlags |= 2;
    }
    objNo3 = GetAooNoFromCharNo(0xF1D);
    if (objNo3 == -1) {
        lostFlags |= 4;
    } else if (gUnitStatusPtrs[objNo3].status->hp < 0x32) {
        lostFlags |= 4;
    }
    objNo4 = GetAooNoFromCharNo(0xF1E);
    if (objNo4 == -1) {
        lostFlags |= 8;
    } else if (gUnitStatusPtrs[objNo4].status->hp < 0x32) {
        lostFlags |= 8;
    }
    objectiveMask = lostFlags & 0xF;
    targetNo      = GetAooNoFromCharNo(0);
    if (targetNo == GetUnitOfFunc(unit, 1, 0, SearchUnitFunc)) {
        objectiveMask = 0xF;
    }
    if (objectiveMask == 0xF) {
        heroNo   = GetAooNoFromCharNo(0);
        targetNo = heroNo;
        if (targetNo == -1) {
            return 0;
        }
        if (distanceForBattle(heroNo, unit) == 0) {
            return 0;
        }
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return 1;
    }
    if (GetNearDistance(unit, 5) == 0) {
        return 0;
    }
    changeOcc(6, unit, targetNo, 0);
    return 1;
}
