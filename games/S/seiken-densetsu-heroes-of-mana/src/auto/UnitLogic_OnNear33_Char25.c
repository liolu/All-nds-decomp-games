#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogic_OnNear33_Char25(Unit *aoo) {
    s32 objNo1;
    s32 objNo2;
    s32 objectiveMask;
    s32 charNo;
    u8 lostFlags;
    UnitStatus *status;

    lostFlags = 0;
    objNo1    = GetAooNoFromCharNo(0xF0F);
    if (objNo1 == -1) {
        lostFlags = 1;
    } else if (gUnitStatusPtrs[objNo1].status->hp < 0x32) {
        lostFlags = 1;
    }
    objNo2 = GetAooNoFromCharNo(0xF10);
    if (objNo2 == -1) {
        lostFlags |= 2;
    } else if (gUnitStatusPtrs[objNo2].status->hp < 0x32) {
        lostFlags |= 2;
    }
    status        = aoo->status;
    objectiveMask = lostFlags & 3;
    if (status->hp * 100 / status->maxHp < 0x50) {
        objectiveMask = 3;
    }
    charNo = GetAooNoFromCharNo(0x19);
    if (charNo != -1) {
        objectiveMask = 3;
    }
    if (objectiveMask == 3) {
        return 0;
    }
    if (distanceForBattle(charNo, aoo) != 1) {
        return 0;
    }
    changeOcc(3, aoo, charNo, 0);
    return 1;
}
