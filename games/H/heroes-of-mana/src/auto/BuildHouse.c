/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetHouseBuildCost(Nation *nation, s32 n);
s32 GetHouseBuildSpeed(Nation *nation, s32 n);
void RedrawGaiaStoneKazu(s32 team);
void SetKUNI_paras(void *p, s32 n);

s32 BuildHouse(Nation *nation, s32 n) {
    FacilitySlot *slot;

    if (n >= 0x10) {
        return 0;
    }
    nation->gaia -= GetHouseBuildCost(nation, n);
    if (nation->nationNo == gBattle->myNation && gBattle->gaiaIcon != 0) {
        RedrawGaiaStoneKazu(nation->nationNo);
    }
    if (n >= 8) {
        nation->facilities[8].godBeastType = n - 8;
        nation->facilities[8].state        = 1;
        nation->facilities[8].progress_s16 = 0;
        nation->facilities[8].duration_s16 = GetHouseBuildSpeed(nation, n);
        if (gBattle->isMultiplayer && !gBattle->isChild) {
            SetKUNI_paras(&nation->facilities[8], 8);
        }
    } else {
        slot                               = nation->facilities;
        slot[n].state                      = 1;
        nation->facilities[n].progress_s16 = 0;
        slot += n;
        nation->facilities[n].duration_s16 = GetHouseBuildSpeed(nation, n);
        if (gBattle->isMultiplayer && !gBattle->isChild) {
            SetKUNI_paras(slot, 8);
        }
    }
    if (gBattle->isMultiplayer && !gBattle->isChild) {
        SetKUNI_paras((u8 *) nation + 0x210, 0xC);
    }
    return 1;
}
