/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern DisplayWork *gDisplay;
extern MessageSystem *gMessage;
extern u8 gShipUnitTypeIconTable[];
extern u8 data_ov109_020e9aa0[];

void DeleteUnitStatusInShip(void);
u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
u8 *getNameString(s32, s32, s32 *);
void PutStringByObj(u8 *, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void ReleaseKaoGraCommon(void);
void SetUpUnitSymbolInShip(s32, s32, s32, s32, s32, s32, s32);
void DeleteNoAnimeObjOnlyOne(s32);
s32 GetUnitNoByBaseNo(s32, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void PutUnitStatusInShip(s32 unitId, s32 useOwned) {
    s32 size;
    s32 length;
    u16 *file;
    u16 *src;
    u16 *dst;
    u8 *name;
    s32 i;
    s32 iconPalette;
    s32 hp;
    s32 attack;
    s32 statusNo;
    UnitStatus *status;

    DeleteUnitStatusInShip();
    src = file             = ReadShipsCompFile(2, 5, &size);
    gShipScreen->mapDirtyA = 1;
    dst                    = gShipScreen->mapBufferA;
    for (i = 0; i < size / 2; i++) {
        if (*src & 0x3ff) {
            *dst |= *src;
        }
        src++;
        dst++;
    }
    if (file != 0) {
        OS_FreeToHeap(0, -1, file);
    }
    iconPalette        = gShipScreen->iconPalette;
    name               = getNameString(2, unitId, &length);
    gMessage->useFontB = 1;
    PutStringByObj(name, name + length, 0, 0xdc, 3, 0, 1, 0, 0, 1, 0);
    gMessage->useFontB = 0;
    if (name != 0) {
        OS_FreeToHeap(0, -1, name);
    }
    if (gShipUnitTypeIconTable[gGameData->unitParams[unitId].type] != 0) {
        SetStatusIcon(0xff00, gShipUnitTypeIconTable[gGameData->unitParams[unitId].type], 0xc8, 0x19, iconPalette, 0, 0,
                      gShipScreen->icons_arr, gShipScreen->iconObjData2, 0);
    }
    SetStatusIcon(0xff00, data_ov109_020e9aa0[gGameData->unitParams[unitId].unk_8_21], 0xc8, 0x29, iconPalette, 0, 0,
                  gShipScreen->icons_arr, gShipScreen->iconObjData2, 0);
    ReleaseKaoGraCommon();
    SetUpUnitSymbolInShip(0xff00, 0xe8, 0x34, 0, unitId, 0, 0);
    DeleteNoAnimeObjOnlyOne(gBattle->hpNumber);
    gBattle->hpNumber = 0;
    DeleteNoAnimeObjOnlyOne(gBattle->unitInfoNumber);
    gBattle->unitInfoNumber = 0;
    hp                      = gGameData->unitParams[unitId].maxHp;
    attack                  = gGameData->attackParams[gGameData->unitParams[unitId].attackIds].power;
    if (useOwned != 0) {
        statusNo = GetUnitNoByBaseNo(gBattle->myNation, unitId);
        if (statusNo != -1) {
            status = &gGameData->units[statusNo];
            hp     = status->maxHp;
            attack = status->attackBonus + gGameData->attackParams[gGameData->unitParams[unitId].attackIds].power;
        }
    }
    gBattle->hpNumber          = SetKazuByObj(hp, 0xe8, 0x3a, gDisplay->unk_56A, 0, 0, 0, 0);
    gBattle->unitInfoNumber    = SetKazuByObj(attack, 0xf0, 0x4a, gDisplay->unk_56A, 0, 0, 0, 0);
    gShipScreen->unitInfoShown = 1;
}
