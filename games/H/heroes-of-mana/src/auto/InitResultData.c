/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void InitResultData(s32 unused) {
    gGameData->result->lossPoints  = 0;
    gGameData->result->missionTime = 0;
    gGameData->result->pad_8[0]    = 0;
    gGameData->result->pad_8[1]    = 0;
    gGameData->result->pad_8[2]    = 0;
    gGameData->result->pad_8[3]    = 0;
    gGameData->result->killPoints  = 0;
    gGameData->result->trentCount  = 0;
    M2C_FIELD(gGameData->result, s32 *, 0x10) &= ~0x3FC000;
    gGameData->result->unitsMade   = 0;
    gGameData->result->gaiaCount   = 0;
    gGameData->result->damageTotal = 0;
    M2C_FIELD(gGameData->result, s32 *, 0x10) &= ~0x3FC00000;
    gBattle->eventFlags &= ~0x1000;
}
