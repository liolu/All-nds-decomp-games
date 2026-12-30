#include "engine.h"
#include "game_state.h"
#include "m2c.h"

void OS_FreeToHeap(s32, s32, s32);

void Sys_FreeGameDatabase(void) {
    s32 oldParams;
    s32 oldNations;
    s32 oldAtk;
    s32 oldTblC;
    s32 oldTable18;
    s32 oldJob;
    s32 oldTable14;
    s32 oldSave;
    s32 oldKazu;
    s32 oldUnits;

    oldParams = gGameData->unitParams;
    if (oldParams != 0) {
        OS_FreeToHeap(0, -1, oldParams);
        gGameData->unitParams = 0;
    }
    oldAtk = gGameData->attackParams;
    if (oldAtk != 0) {
        OS_FreeToHeap(0, -1, oldAtk);
        gGameData->attackParams = 0;
    }
    oldTblC = gGameData->items;
    if (oldTblC != 0) {
        OS_FreeToHeap(0, -1, oldTblC);
        gGameData->items = 0;
    }
    oldTable18 = gGameData->facilityParams;
    if (oldTable18 != 0) {
        OS_FreeToHeap(0, -1, oldTable18);
        gGameData->facilityParams = 0;
    }
    oldJob = gGameData->conditions;
    if (oldJob != 0) {
        OS_FreeToHeap(0, -1, oldJob);
        gGameData->conditions = 0;
    }
    oldTable14 = gGameData->spiritSkills;
    if (oldTable14 != 0) {
        OS_FreeToHeap(0, -1, oldTable14);
        gGameData->spiritSkills = 0;
    }
    oldSave = gGameData->save;
    if (oldSave != 0) {
        OS_FreeToHeap(0, -1, oldSave);
        gGameData->save = 0;
    }
    oldKazu = gGameData->result;
    if (oldKazu != 0) {
        OS_FreeToHeap(0, -1, oldKazu);
        gGameData->result = 0;
    }
    oldUnits = gGameData->units;
    if (oldUnits != 0) {
        OS_FreeToHeap(0, -1, oldUnits);
        gGameData->units = 0;
    }
    oldNations = gGameData->nations;
    if (oldNations == 0) {
        return;
    }
    OS_FreeToHeap(0, -1, oldNations);
    gGameData->nations = 0;
}
