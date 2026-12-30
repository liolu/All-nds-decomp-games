#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario66_SetupBattle(void) {
    gGameData->nations[gBattle->myNation].gaia      = 1;
    gGameData->nations[gBattle->myNation].trent     = 10;
    gGameData->nations[gBattle->myNation ^ 1].gaia  = 0x13;
    gGameData->nations[gBattle->myNation ^ 1].trent = 13;
    SetDropItemBySetNo(0x46);
    SG_setSisetuFree();
    AddCarisumaToParty(7, 6);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x37);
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
