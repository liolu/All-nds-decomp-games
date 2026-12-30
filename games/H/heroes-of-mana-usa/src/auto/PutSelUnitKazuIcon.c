/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0 : 13;
    u32 nation : 4;
    u32 unk_17 : 5;
    u32 listScroll : 5;
    u32 listCount : 5;
    u32 unk_4;
    u8 unk_8[0x2B];
    u8 selectedUnitId;
    u8 selectedCount;
    u8 unk_35;
    u16 cost;
    u8 unk_38[0x32C];
    u32 entryCount;
    u32 entryIds[9];
    u8 unk_38C[0x1C];
    u32 entryDisabled[9];
} ShipKazuView;

typedef struct {
    u32 unk_0;
    u32 unk_4_0 : 19;
    u32 selectedPos : 4;
    u32 unk_4_23 : 9;
} ShipBits4;

typedef struct {
    u8 unk_0[0x210];
    u32 unk_210_0 : 14;
    u32 trent : 14;
    u32 unk_210_28 : 4;
    u8 unk_214[0x2AC];
} NationView;

typedef struct {
    u8 unk_0[0x4E];
    s16 unk_4E;
} IconView;

extern ShipKazuView *gShipScreen;
extern u8 gMakeUnitTable[];
s32 GetShisetuNo(s32);
s32 GetNowUnitKazuByUnitType(void *, s32);
s32 GetNowUnitKazu(void *);
void putOneSelUnitKazuIcon(s32, s32);
void ChangeObjAnimeInShipAeng(s32, s32);
void PutListBlackPlane(void);
IconView *SetUpUnitSymbolInShip(s32, s32, s32, s32, s32, s32, s32);

void PutSelUnitKazuIcon(void) {
    s32 maxCount;
    s32 i;
    s32 j;
    s32 n;
    s32 sh;
    s32 ix;
    NationView *nation;
    u32 race;
    u32 unitType;
    u8 *nationData;
    unitType   = gMakeUnitTable[GetShisetuNo(((ShipBits4 *) gShipScreen)->selectedPos - 1)];
    race       = (*(u32 *) (*(u32 **) &gShipScreen) << 15) >> 28;
    nationData = *(u8 **) (*(u8 **) &gGameData + 0x28) + race * 0x2d0;
    maxCount   = GET_BITS(*(u16 *) (nationData + 0x2c0 + unitType * 2), 9, 5);
    if (maxCount != 0) {
        maxCount -= GetNowUnitKazuByUnitType(nationData, unitType);
        if (maxCount < 0) {
            maxCount = 0;
        }
    } else {
        maxCount = 0x19;
    }
    gShipScreen->entryCount    = 9;
    gShipScreen->listCount     = gShipScreen->entryCount;
    gShipScreen->selectedCount = 0;
    for (i = 0; i < 9; i++) {
        gShipScreen->entryIds[i] = i;
        nation                   = (NationView *) (((u8 *) gGameData->nations) + gShipScreen->nation * 0x2D0);
        if ((u32) (gShipScreen->cost * (i + 1)) <= nation->trent && i + 1 <= (n = 0x19 - GetNowUnitKazu(nation)) &&
            i + 1 <= maxCount) {
            gShipScreen->entryDisabled[i] = 0;
        } else {
            gShipScreen->entryDisabled[i] = 1;
        }
    }
    for (j = 0; j < 5; j++) {
        if (j + gShipScreen->listScroll >= gShipScreen->entryCount) {
            break;
        }
        putOneSelUnitKazuIcon(j + gShipScreen->listScroll, 0x6C + j * 0x18);
    }
    ChangeObjAnimeInShipAeng(gShipScreen->selectedCount + 0x26 + 0xFF00, 1);
    PutListBlackPlane();
    SetUpUnitSymbolInShip(0xFF00, 0x54, 0xBC, 0, gShipScreen->selectedUnitId, 0, 0)->unk_4E = -0x2000;
}
