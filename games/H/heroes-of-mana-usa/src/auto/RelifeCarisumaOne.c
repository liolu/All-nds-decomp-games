/* compiler: 2.0/sp1p5 -profile -flag no-opt_dead_assignments */
#include "game_state.h"
#include "m2c.h"

void SetTrsObjCommand(s32, s32, s32, s32);
s32 GetCreateUnitSpeed(void *, s32);
void SetKUNI_paras(void *, s32);
void SetUD_ST_paras(void *, s32);
void RedrawTrentSeedKazu(s32);

s32 RelifeCarisumaOne(Nation *nation, s32 unitId) {
    s32 i;
    s32 unitNo;
    GameData *gameData;
    BattleState *ga;

    if (unitId == 0) {
        return 0;
    }
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        SetTrsObjCommand(4, nation->nationNo, unitId, 0);
        return 1;
    }
    unitNo   = 0xffff;
    gameData = gGameData;
    for (i = 0; i < 0x25; i++) {
        s32 no = nation->unitNos[i];
        if (no != 0xffff && gameData->units[no].unitId == unitId) {
            unitNo = no;
            break;
        }
    }
    if (unitNo != 0xffff) {
        gGameData->units[unitNo].unavailable    = 1;
        gGameData->units[unitNo].placeState     = 2;
        gGameData->units[unitNo].hp             = gGameData->units[unitNo].maxHp;
        gGameData->units[unitNo].dead           = 0;
        gGameData->units[unitNo].condition      = 0;
        gGameData->units[unitNo].conditionTimer = 0;
        gGameData->units[unitNo].staysWhenDead  = 0;
        nation->trent -= gGameData->unitParams[unitId].trentCost;
        nation->facilities[6].state       = 3;
        nation->facilities[6].progress    = 0;
        nation->facilities[6].duration    = GetCreateUnitSpeed(nation, gGameData->unitParams[unitId].type);
        nation->facilities[6].queuedUnits = 0;
        if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
            SetKUNI_paras(&nation->bits_210, 0xc);
            SetKUNI_paras(&nation->facilities[6], 8);
            SetUD_ST_paras((u8 *) &gGameData->units[unitNo] + 4, 8);
            SetUD_ST_paras((u8 *) &gGameData->units[unitNo] + 0x10, 2);
        }
        if (gBattle->trentIcon != 0 && nation->nationNo == gBattle->myNation) {
            RedrawTrentSeedKazu(nation->nationNo);
        }
        return 1;
    }
    return 0;
}
