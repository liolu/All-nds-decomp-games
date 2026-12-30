/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetConditionShisetu(s32 facilityNo) {
    BattleState *battle = gBattle;
    GameData *gameData  = gGameData;
    u8 *nation          = ((u8 *) gameData->nations) + battle->myNation * 0x2d0;
    if (facilityNo > 8) {
        facilityNo = 8;
    }
    return ((FacilitySlot *) (nation + 0x21c))[facilityNo].state;
}
