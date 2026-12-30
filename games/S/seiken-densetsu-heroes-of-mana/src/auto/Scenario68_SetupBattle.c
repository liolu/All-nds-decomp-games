#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario68_SetupBattle(void) {
    gGameData->nations[gBattle->myNation].gaia      = 2;
    gGameData->nations[gBattle->myNation].trent     = 3;
    gGameData->nations[gBattle->myNation ^ 1].gaia  = 8;
    gGameData->nations[gBattle->myNation ^ 1].trent = 2;
    SetDropItemBySetNo(0x48);
    SG_setSisetuFree();
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(0xa, 9);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x11);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xb, 0);
    gBattle->wanderMinX         = 5;
    gBattle->wanderRangeX       = 0x1d;
    gBattle->wanderMinY         = 5;
    gBattle->wanderRangeY       = 0x1d;
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xe;
    gBattle->scriptFlags &= 0xfff0f3;
}
