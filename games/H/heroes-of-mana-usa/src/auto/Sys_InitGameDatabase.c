#include "game_state.h"

s32 File_LoadUnitParamTables(s32);
s32 Sys_AllocGameDatabase();
void *OS_AllocFromHeap(s32, s32, s32);
s32 MIi_CpuClear16(s32, void *, s32);

void Sys_InitGameDatabase(void) {
    GameData *database;

    database  = OS_AllocFromHeap(0, -1, sizeof(GameData));
    gGameData = database;
    MIi_CpuClear16(0, database, sizeof(GameData));
    Sys_AllocGameDatabase();
    File_LoadUnitParamTables(0);
}
