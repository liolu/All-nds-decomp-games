/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

extern u16 gSallyListSlotUnitTypeTable[];
extern u16 sSallySkillNewMarks[];
u16 Sally_FindNationUnitForListSlot(s32 arg) {
    s32 i;
    u16 id;
    u32 w;

    for (i = 0; i < 0x25; i++) {
        id = gGameData->nations[sSallySkillNewMarks[2]].unitNos[i];
        if (id != 0xFFFF && gGameData->units[id].used) {
            w = gGameData->unitParams[gGameData->units[id].unitId].pictureNo;
            if (gSallyListSlotUnitTypeTable[arg] == w) {
                return id;
            }
        }
    }
    return 0xFFFF;
}
