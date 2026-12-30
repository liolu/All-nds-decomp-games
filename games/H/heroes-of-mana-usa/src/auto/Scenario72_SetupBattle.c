#include "game_state.h"
#include "m2c.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario72_SetupBattle(void) {
    gGameData->nations[gBattle->myNation].gaia      = 2;
    gGameData->nations[gBattle->myNation].trent     = 1;
    gGameData->nations[gBattle->myNation ^ 1].gaia  = 0x14;
    gGameData->nations[gBattle->myNation ^ 1].trent = 10;
    SetDropItemBySetNo(0x4c);
    SG_setSisetuFree();
    AddCarisumaToParty(7, 6);
    AddCarisumaToParty(9, 8);
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(8, 7);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x27);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xb, 0);
    gBattle->wanderMinX         = 0;
    gBattle->wanderRangeX       = 0x27;
    gBattle->wanderMinY         = 5;
    gBattle->wanderRangeY       = 0x1d;
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 7;
    gBattle->scriptFlags &= 0xfff0f3;
    gBattle->unk_A0 = 0x1f;
    gBattle->unk_A4 = 0;
}
