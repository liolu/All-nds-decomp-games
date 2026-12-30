/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ReleaseUnitListGraData(void);
void putOneUnitIcon(u32, s32);

typedef struct {
    u32 unk_0 : 13;
    u32 nation : 4;
    u32 unk_17 : 5;
    u32 listScroll : 5;
    u32 listCount : 5;
} ShipBits0;
typedef struct {
    u32 unk_4_0 : 23;
    u32 selectedListUnit : 4;
    u32 unk_4_27 : 5;
} ShipBits4;
typedef struct {
    ShipBits0 bits0;
    ShipBits4 bits4;
    u8 unk_8[0x364 - 8];
    u32 count;
    u32 entryIds[16];
    u32 entryDisabled[16];
} ShipListView;
extern ShipListView *gShipScreen;

void PutListRelifeIcon(void) {
    Nation *nation;
    s32 i;
    u16 statusNo;
    UnitStatus *status;
    u32 unitId;
    s32 row;
    s32 y;
    nation             = (Nation *) ((u8 *) gGameData->nations + gShipScreen->bits0.nation * 0x2D0);
    i                  = 0;
    gShipScreen->count = 0;
    do {
        statusNo = nation->unitNos[i];
        if (statusNo != 0xFFFF) {
            status = &gGameData->units[statusNo];
            if (status->unavailable != 0 && status->dead != 0) {
                unitId                                    = status->unitId;
                gShipScreen->entryIds[gShipScreen->count] = unitId;
                if (gGameData->unitParams[unitId].trentCost <= nation->trent) {
                    gShipScreen->entryDisabled[gShipScreen->count] = 0;
                } else {
                    gShipScreen->entryDisabled[gShipScreen->count] = 1;
                }
                gShipScreen->count += 1;
            }
        }
        i++;
    } while (i < 0x25);
    gShipScreen->bits4.selectedListUnit = 0;
    gShipScreen->bits0.listCount        = gShipScreen->count;
    ReleaseUnitListGraData();
    row = 0;
    y   = 0x54;
    for (;;) {
        u32 index = row + gShipScreen->bits0.listScroll;
        if (index >= gShipScreen->count) {
            break;
        }
        putOneUnitIcon(index, y);
        row++;
        y += 0x18;
        if (row >= 6) {
            break;
        }
    }
}
