/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 searchSamePosObj(s32, s32, s32);

s32 GetUnitNoFromConsider(s32 camp, s8 *order) {
    s32 unitNo;
    switch ((u8) order[0]) {
        case 0:
        case 5:
            unitNo = -1;
            break;
        case 1:
            unitNo = searchSamePosObj(camp, order[2], order[3]);
            break;
        case 6:
            unitNo = order[1];
            if (gUnits[unitNo].active != 0 && gUnitStatusPtrs[unitNo].status != NULL &&
                gUnitStatusPtrs[unitNo].status->dead == 0) {
            } else {
                unitNo = -1;
            }
            break;
        case 2:
        case 3:
        case 7:
            unitNo = order[1];
            if (gUnits[unitNo].active != 0 && gUnitStatusPtrs[unitNo].status != NULL &&
                gUnitStatusPtrs[unitNo].status->dead == 0) {
            } else {
                unitNo = -1;
            }
            break;
        default:
            unitNo = -1;
            break;
    }
    return unitNo;
}
