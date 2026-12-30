/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);
s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 RestoreLoadGameData(s32, s32);

void RestoreLoadGameDataWithoutResult(void *saveDataArg, void *sizeArg, s32 unused) {
    s32 savedConfig;
    s32 savedItems;
    s32 loadArg;
    s32 saveData;

    saveData    = saveDataArg;
    loadArg     = sizeArg;
    savedConfig = OS_AllocFromHeap(0, -1, 0xA00);
    MIi_CpuCopy16(gGameData->save, savedConfig, 0xA00);
    savedItems = OS_AllocFromHeap(0, -1, 0x200);
    MIi_CpuCopy16(((s32) gGameData->nations) + 0x10, savedItems, 0x200);
    RestoreLoadGameData(saveData, loadArg);
    MIi_CpuCopy16(savedConfig, gGameData->save, 0xA00);
    if (savedConfig != 0) {
        OS_FreeToHeap(0, -1, savedConfig);
    }
    MIi_CpuCopy16(savedItems, ((s32) gGameData->nations) + 0x10, 0x200);
    if (savedItems != 0) {
        OS_FreeToHeap(0, -1, savedItems);
    }
}
