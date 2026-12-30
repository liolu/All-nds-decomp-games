/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16(u16, void *, u32);

void InitKuniDataForVS(void) {
    s32 i;
    s32 j;
    Nation *k;
    FacilitySlot *e;

    k = gGameData->nations;
    for (i = 0; i < 4; i++, k++) {
        if (i != gBattle->myNation) {
            k->used = 0;
            MIi_CpuClear16(0, k, sizeof(Nation));
        }
        for (j = 0; j < 37; j++) {
            k->unitNos[j] = 0xFFFF;
        }
        k->leaderUnitNo = 0xFFFF;
        k->autoBuild    = 0;
        for (j = 0; j < 12; j++) {
            k->hookOrder[j].hookUnitNo = 0x7F;
        }
        e = k->facilities;
        for (j = 0; j < 9; j++, e++) {
            MIi_CpuClear16(0, e, sizeof(FacilitySlot));
            e->state = 0;
        }
    }
}
