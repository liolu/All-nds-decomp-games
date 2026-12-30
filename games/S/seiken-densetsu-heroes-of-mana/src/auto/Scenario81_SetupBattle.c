#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario81_SetupBattle(void) {
    gGameData->nations[gBattle->myNation].gaia      = 5;
    gGameData->nations[gBattle->myNation].trent     = 1;
    gGameData->nations[gBattle->myNation ^ 1].gaia  = 10;
    gGameData->nations[gBattle->myNation ^ 1].trent = 2;
    SetDropItemBySetNo(0x55);
    SG_setSisetuFree();
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(8, 7);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x3b);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xb, 0);
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 7;
}
