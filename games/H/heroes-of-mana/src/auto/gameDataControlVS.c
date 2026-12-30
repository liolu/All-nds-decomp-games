/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern UnitParam gVsSettings[];

void MIi_CpuClear16(s16, void *, s32);
void RestoreUpDownParaUD_ST(void);
void SetCarisumaSkillInShip(void);
void SetShisetuLevelBySeireiKazu(s32, u8);
u16 Units_CreateUnit(s32, s32, s32);

void gameDataControlVS(void) {
    s32 unitCounts[4];
    s32 nationNo;
    UnitStatus *status;
    Nation *nation;
    s32 k;
    FacilitySlot *facility;
    s32 facilityNo;
    s32 i;

    nationNo = 0;
    nation   = gGameData->nations;
    do {
        for (i = 0; i < 0x25; i++) {
            nation->unitNos[i] = 0xFFFF;
        }
        nation->leaderUnitNo = 0xFFFF;
        nation->nationNo     = nationNo;
        for (k = 0; k < 0xC; k++) {
            nation->hookOrder[k].hookUnitNo = 0x7F;
        }
        facilityNo = 0;
        facility   = &nation->facilities[0];
        do {
            MIi_CpuClear16(0, facility, 8);
            facilityNo += 1;
            facility->state = 0;
            facility += 1;
        } while (facilityNo < 9);
        for (k = 0; k < 8; k++) {
            nation->unitTypeSettings[k].logicNo    = 0;
            nation->unitTypeSettings[k].extraLogic = 0;
            nation->unitTypeSettings[k].maxUnits   = 0;
        }
        nationNo += 1;
        nation += 1;
    } while (nationNo < 4);

    nation = gGameData->nations;
    k      = 0;
    do {
        nation->used       = 1;
        nation->gaia       = 1;
        nation->trent      = 0;
        nation->useAltShip = gVsSettings[k].unk_A;
        SetShisetuLevelBySeireiKazu(k, gVsSettings[k].bits_8);
        k += 1;
        nation += 1;
    } while (k < 2);

    MIi_CpuClear16(0, unitCounts, 0x10);
    status = gGameData->units;
    for (k = 0; k < 0x58; k++, status++) {
        u32 side;
        if (status->used != 0) {
            side = status->nation;
            if (side < 4U) {
                if (status->isLeader != 0) {
                    gGameData->nations[side].leaderUnitNo = k;
                } else {
                    gGameData->nations[side].unitNos[unitCounts[side]] = k;
                    unitCounts[status->nation] += 1;
                }
                status->hp = status->maxHp = gGameData->unitParams[status->unitId].maxHp;
            }
        }
    }

    k = 0;
    do {
        if (gGameData->nations[k].leaderUnitNo == 0xFFFF) {
            gGameData->nations[k].leaderUnitNo = Units_CreateUnit(gVsSettings[k].unk_A == 0 ? 0x90 : 0x8E, 0, k);
        }
        k += 1;
    } while (k < 2);
    RestoreUpDownParaUD_ST();
    SetCarisumaSkillInShip();
}
