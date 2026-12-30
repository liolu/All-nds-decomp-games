/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetPosNoByShisetu(s32 facilityNo) {
    u8 *facilities;
    FacilitySlot *slot;
    if (facilityNo > 8) {
        facilityNo = 8;
    }
    facilities = gBattle->myNation * 0x2d0 + ((u8 *) gGameData->nations) + 0x21c;
    slot       = (FacilitySlot *) facilities + facilityNo;
    if (slot->state == 0) {
        return -1;
    }
    return slot->position;
}
