/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 gUnitTypeShisetuTable[];

void SetTrsObjCommand(u32, u32, u32, u32);
s32 Units_CreateUnit(s32, s32, s32);
s32 Kuni_AddUnitToRoster(void *, s32);
s32 GetCreateUnitSpeed(void *, s32);
void RedrawTrentSeedKazu(s32);
void SetKUNI_paras(void *, s32);
void SetUD_ST_paras(void *, s32);

s32 MakeUnitOne(Nation *nation, s32 k) {
    s32 a;
    s32 rosterNo;

    if (k == 0) {
        return 0;
    }
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        SetTrsObjCommand(1, nation->nationNo, k, 0);
        return 1;
    }
    a = Units_CreateUnit(k, 0xFFF, nation->nationNo);
    if (a != 0xFFFF) {
        rosterNo = Kuni_AddUnitToRoster(nation, a);
        if (rosterNo == -1) {
            gGameData->units[a].used = 0;
            return 0;
        }
        gGameData->units[a].unavailable = 1;
        gGameData->units[a].placeState  = 2;
        nation->trent -= gGameData->unitParams[k].trentCost;
        nation->facilities[gUnitTypeShisetuTable[gGameData->unitParams[k].type]].state    = 3;
        nation->facilities[gUnitTypeShisetuTable[gGameData->unitParams[k].type]].progress = 0;
        nation->facilities[gUnitTypeShisetuTable[gGameData->unitParams[k].type]].duration =
            GetCreateUnitSpeed(nation, gGameData->unitParams[k].type);
        if (nation->unitTypeSettings[gGameData->unitParams[k].type].logicNo != 0 ||
            nation->unitTypeSettings[gGameData->unitParams[k].type].extraLogic != 0) {
            gGameData->units[a].logicNo    = nation->unitTypeSettings[gGameData->unitParams[k].type].logicNo;
            gGameData->units[a].extraLogic = nation->unitTypeSettings[gGameData->unitParams[k].type].extraLogic;
        }
        if (nation->nationNo == gBattle->myNation) {
            if (k < 0xF0) {
                s32 n = gGameData->save->unitRecords_arr[k].madeCount + 1;
                if (n < 1000) {
                    gGameData->save->unitRecords_arr[k].madeCount = n;
                }
                gGameData->result->unitsMade += 1;
                if (gGameData->result->unitsMade > 999) {
                    gGameData->result->unitsMade = 999;
                }
            }
            if (gBattle->trentIcon != 0) {
                RedrawTrentSeedKazu(nation->nationNo);
            }
        }
        if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
            if (rosterNo == 0x25) {
                SetKUNI_paras(&nation->leaderUnitNo, 4);
            } else {
                SetKUNI_paras(&nation->unitNos[rosterNo], 4);
            }
            SetKUNI_paras((u8 *) nation + 0x210, 0xC);
            SetKUNI_paras(&nation->facilities[gUnitTypeShisetuTable[gGameData->unitParams[k].type]], 8);
            SetUD_ST_paras(&gGameData->units[a], 0x34);
        }
        return 1;
    }
    return 0;
}
