/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetUnitNoByBaseNo(s32 kuniNo, u32 unitId) {
    GameData *gameData = gGameData;
    u16 unitNo;
    Nation *nation = (Nation *) (((u8 *) gameData->nations) + kuniNo * 0x2D0);
    s32 i          = 0;

    do {
        unitNo = nation->unitNos[i];
        if (unitNo != 0xFFFF && unitId == gameData->units[unitNo].unitId) {
            return unitNo;
        }
        i++;
    } while (i < 0x25);
    return -1;
}
