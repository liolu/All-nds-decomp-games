#include "game_state.h"

extern u32 data_02038534;
void MIi_CpuClear16(u16 v, void *dst, u32 size);

void Kuni_InitAllNations(void) {
    int i, j;
    Nation *c = gGameData->nations;
    void *p;
    FacilitySlot *facility;
    for (i = 0; i < 4; i++, c++) {
        c->unk_0_21      = 0;
        c->shipDoorBusy  = 0;
        c->shipDoorState = 0;
        c->unk_0_26      = 0;
        c->buildLogicNo  = 0;
        c->useAltShip    = 0;
        MIi_CpuClear16(0, c->facilityTypes, 8);
        MIi_CpuClear16(0, c->unk_210, 12);
        MIi_CpuClear16(0, c->facilities, 0x48);
        MIi_CpuClear16(0, c->unitNos, 0x4a);
        c->leaderUnitNo_arr[0] = 0;
        c->leaderUnitNo_arr[1] = 0;
        c->leaderUnitNo_arr[2] = 0;
        MIi_CpuClear16(0, c->hookOrder, 12);
        MIi_CpuClear16(0, c->unitTypeSettings_arr, 16);
        c->used     = 1;
        c->nationNo = i;
        c->nameNo   = 0;
        for (j = 0; j < 8; j++) {
            c->facilityTypes[j] = 8;
        }
        for (j = 0; j < 12; j++) {
            c->hookOrder[j].hookUnitNo = 0x7f;
        }
        facility = c->facilities;
        for (j = 0; j < 9; j++, facility++) {
            facility->state = 0;
        }
        for (j = 0; j < 37; j++) {
            c->unitNos[j] = 0xffff;
        }
        c->leaderUnitNo_arr[0] = 0xffff;
    }
    MIi_CpuClear16(0, gGameData->units, 0x11e0);
    MIi_CpuClear16(0, gGameData->result, 0x14);
    data_02038534 = 5;
}
