#include "game_state.h"
#include "m2c.h"

/* what a nation builds, one table per nation */
typedef struct {
    u32 houseGaiaCost : 26;
    u32 maxUnits : 6;
    u32 unitTrentCost : 26;
    u32 maxType7Units : 6;
    u8 maxHouses;
} BuildTable;

s32 GetNowBuildHouseKazu(Nation *);
void BuildHouse(Nation *, s32);
s32 GetCanBuildHouse(Nation *, u8 *);
s32 DecideBuildHouse(Nation *, u8 *);
s32 GetNowUnitKazu(Nation *);
s32 GetNowUnitKazuByUnitType(Nation *, s32);
s32 DecideMakeUnitFromType(Nation *, s32);
void MakeUnitOne(Nation *, s32);
s32 GetCanMakeUnitType(Nation *, u8 *);
s32 DecideMakeUnitType(Nation *, u8 *);

void UnitLogicB_Ship_ProduceHousesAndUnits(Nation *nation) {
    BuildTable *table;
    u8 houseList[0x44];
    u8 unitTypeList[0x44];
    s32 choice;

    table = ((BuildTable *) gBattle->buildTables_arr[nation->nationNo]);
    if (GetNowBuildHouseKazu(nation) < table->maxHouses && nation->gaia >= table->houseGaiaCost) {
        if (nation->facilities[7].state == 0) {
            BuildHouse(nation, 7);
            return;
        }
        if (GetCanBuildHouse(nation, houseList) == 1) {
            choice = DecideBuildHouse(nation, houseList);
            if (choice != 9) {
                BuildHouse(nation, choice);
                return;
            }
        }
    }
    table = ((BuildTable *) gBattle->buildTables_arr[nation->nationNo]);
    if (GetNowUnitKazu(nation) >= table->maxUnits) {
        return;
    }
    if (nation->trent < table->unitTrentCost) {
        return;
    }
    if (GetNowUnitKazuByUnitType(nation, 7) < ((BuildTable *) gBattle->buildTables_arr[nation->nationNo])->maxType7Units) {
        choice = DecideMakeUnitFromType(nation, 7);
        if (choice == 0) {
            return;
        }
        MakeUnitOne(nation, choice);
    } else {
        if (GetCanMakeUnitType(nation, unitTypeList) != 1) {
            return;
        }
        choice = DecideMakeUnitType(nation, unitTypeList);
        if (choice == 0) {
            return;
        }
        choice = DecideMakeUnitFromType(nation, choice);
        if (choice == 0) {
            return;
        }
        MakeUnitOne(nation, choice);
    }
}
