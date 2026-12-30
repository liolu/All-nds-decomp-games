#include "game_state.h"
#include "m2c.h"

s32 Sys_FreeGameDatabase();
s32 File_LoadDatabaseTable(s32, s32 *);
void *OS_AllocFromHeap(s32, s32, s32);
s32 MIi_CpuClear16(s32, void *, s32);
extern s32 data_02036738;

void Sys_AllocGameDatabase(void) {
    s32 fileSize;
    SaveWork *saveData;
    SaveWork *saveData2;
    SaveWork *saveData3;
    SaveWork *saveData4;

    Sys_FreeGameDatabase();
    gGameData->items          = File_LoadDatabaseTable(1, &fileSize);
    gGameData->facilityParams = File_LoadDatabaseTable(7, &fileSize);
    gGameData->conditions     = File_LoadDatabaseTable(3, &fileSize);
    gGameData->spiritSkills   = File_LoadDatabaseTable(5, &fileSize);
    gGameData->heroIdLimit    = (u32) (fileSize - 8) >> 3;
    gGameData->units          = OS_AllocFromHeap(0, -1, 0x11E0);
    MIi_CpuClear16(0, ((void *) gGameData->units), 0x11E0);
    gGameData->nations = OS_AllocFromHeap(0, -1, 0xB40);
    MIi_CpuClear16(0, ((void *) gGameData->nations), 0xB40);
    gGameData->save = OS_AllocFromHeap(0, -1, 0x113C);
    MIi_CpuClear16(0, ((void *) gGameData->save), 0x113C);
    gGameData->result = OS_AllocFromHeap(0, -1, 0x14);
    MIi_CpuClear16(0, ((void *) gGameData->result), 0x14);
    saveData           = (void *) gGameData->save;
    saveData->options  = (saveData->options & ~7) | 2;
    saveData2          = (void *) gGameData->save;
    saveData2->options = (saveData2->options & ~0x38) | 0x20;
    saveData3          = (void *) gGameData->save;
    saveData3->options = (saveData3->options & ~0x1C0) | 0x100;
    saveData4          = (void *) gGameData->save;
    saveData4->options = (saveData4->options & ~0x1E00) | 0x200;
    data_02036738      = 5;
}
