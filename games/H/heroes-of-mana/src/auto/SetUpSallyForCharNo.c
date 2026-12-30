/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Units_FindByTagId(s32);

void SetUpSallyForCharNo(s32 charNo, s32 sallyStatus) {
    s32 unitIndex = Units_FindByTagId(charNo);
    if (unitIndex != -1) {
        gGameData->units[unitIndex].placeState  = sallyStatus;
        gGameData->units[unitIndex].unavailable = 1;
    }
}
