#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario58_SetupBattle(void) {
    gGameData->nations[gBattle->myNation].gaia      = 1;
    gGameData->nations[gBattle->myNation].trent     = 4;
    gGameData->nations[gBattle->myNation ^ 1].gaia  = 0x13;
    gGameData->nations[gBattle->myNation ^ 1].trent = 5;
    SetDropItemBySetNo(0x3e);
    SG_setSisetuFree();
    AddCarisumaToParty(8, 7);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x1b);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xb, 0);
    gBattle->wanderMinX         = 0;
    gBattle->wanderRangeX       = 0x27;
    gBattle->wanderMinY         = 0;
    gBattle->wanderRangeY       = 0x27;
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xe;
    gBattle->scriptFlags &= 0xfff0f3;
}
