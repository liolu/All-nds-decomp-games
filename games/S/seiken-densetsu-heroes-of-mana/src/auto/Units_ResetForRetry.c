#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16(s16, void *, s32);
void Units_RemoveUnit(s32, s32);

void Units_ResetForRetry(void) {
    s32 i;
    s32 j;
    Nation *nation;
    UnitStatus *unit;
    UnitTypeSetting *setting;

    nation = gGameData->nations + 1;
    for (j = 1; j < 4; j++, nation++) {
        MIi_CpuClear16(0, nation, 0x2d0);
        nation->used          = 1;
        nation->nationNo      = j;
        nation->nameNo        = 0;
        nation->shipDoorState = 0;
        for (i = 0; i < 8; i++) {
            nation->facilityTypes[i] = 8;
        }
        for (i = 0; i < 12; i++) {
            nation->hookOrder[i].hookUnitNo = 0x7f;
        }
        for (i = 0; i < 9; i++) {
            nation->facilities[i].state = 0;
        }
        for (i = 0; i < 0x25; i++) {
            nation->unitNos[i] = 0xffff;
        }
        nation->unitNos[0x25] = 0xffff;
    }
    unit = gGameData->units;
    for (i = 0; i < 0x58; i++, unit++) {
        if (unit->used != 0) {
            if (unit->nation != 0 || (gGameData->heroIdLimit <= unit->unitId && unit->unitId != 0x3c)) {
                Units_RemoveUnit(unit->nation, i);
                MIi_CpuClear16(0, &gGameData->units[i], 0x34);
            } else {
                unit->hp              = unit->maxHp;
                unit->condition       = 0;
                unit->conditionTimer  = 0;
                unit->carriedResource = 0;
                unit->dead            = 0;
                unit->selectDisabled  = 0;
                unit->staysWhenDead   = 0;
                unit->unavailable     = 1;
                unit->pictureNo       = gGameData->unitParams[unit->unitId].pictureNo;
                MIi_CpuClear16(0, (u8 *) unit + 0x1c, 4);
                MIi_CpuClear16(0, (u8 *) unit + 0x20, 4);
            }
        }
    }
    nation = gGameData->nations;
    for (i = 0; i < 12; i++) {
        nation->hookOrder[i].hookUnitNo = 0x7f;
    }
    for (i = 0; i < 9; i++) {
        MIi_CpuClear16(0, &nation->facilities[i], 8);
        nation->facilities[i].state = 0;
    }
    setting = nation->unitTypeSettings;
    for (i = 0; i < 8; i++, setting++) {
        setting->logicNo    = 0;
        setting->extraLogic = 0;
        setting->maxUnits   = 0;
    }
}
