/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 calcUnitSikai(UnitStatus *status) {
    u32 e = *(u32 *) ((u8 *) &gGameData->unitParams[status->unitId] + 8);
    return (e << 14) >> 28;
}
