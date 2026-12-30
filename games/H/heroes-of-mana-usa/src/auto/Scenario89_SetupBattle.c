#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
s32 CalRnd(void);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario89_SetupBattle(void) {
    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
    gGameData->nations[gBattle->myNation].gaia  = 1;
    gGameData->nations[gBattle->myNation].trent = 0xB;
    SetDropItemBySetNo(0x5D);
    SG_setSisetuFree();
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(4, 3);
    AddCarisumaToParty(5, 4);
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(7, 6);
    AddCarisumaToParty(8, 7);
    AddCarisumaToParty(9, 8);
    AddCarisumaToParty(10, 9);
    AddCarisumaToParty(11, 10);
    SetLogicNoForShipIn(1, 1);
    switch (CalRnd() % 4) {
        case 0:
            SetLogicParaNoForShipIn(1, 0x2B);
            break;
        case 1:
            SetLogicParaNoForShipIn(1, 0x2E);
            break;
        case 2:
            SetLogicParaNoForShipIn(1, 0x31);
            break;
        case 3:
            SetLogicParaNoForShipIn(1, 0x34);
            break;
        default:
            SetLogicParaNoForShipIn(1, 0x2B);
            break;
    }
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xE;
}
