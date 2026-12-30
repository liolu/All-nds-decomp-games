#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 File_LoadDatabaseTable(s32, s32 *);

void File_LoadUnitParamTables(s32 tableSet) {
    s32 fileSize;
    s32 oldParams;
    s32 oldAtk;

    oldParams = gGameData->unitParams;
    if (oldParams != 0) {
        if (oldParams != 0) {
            OS_FreeToHeap(0, -1, oldParams);
            gGameData->unitParams = 0;
        }
        gGameData->unitParams = 0;
    }
    oldAtk = gGameData->attackParams;
    if (oldAtk != 0) {
        if (oldAtk != 0) {
            OS_FreeToHeap(0, -1, oldAtk);
            gGameData->attackParams = 0;
        }
        gGameData->attackParams = 0;
    }
    if ((tableSet != 0) && (tableSet == 1)) {
        gGameData->unitParams     = File_LoadDatabaseTable(0xD, &fileSize);
        gGameData->unitParamCount = (u32) (fileSize - 8) >> 5;
        gGameData->attackParams   = File_LoadDatabaseTable(0xE, &fileSize);
        return;
    }
    gGameData->unitParams     = File_LoadDatabaseTable(0, &fileSize);
    gGameData->unitParamCount = (u32) (fileSize - 8) >> 5;
    gGameData->attackParams   = File_LoadDatabaseTable(2, &fileSize);
}
