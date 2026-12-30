#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);

void Save_ResetSystemData(void) {
    SaveWork *saveData;
    SaveWork *saveData2;
    SaveWork *saveData3;
    SaveWork *saveData4;

    MIi_CpuClear16(0, ((void *) gGameData->save), 0x113C);
    saveData           = (void *) gGameData->save;
    saveData->options  = (saveData->options & ~7) | 2;
    saveData2          = (void *) gGameData->save;
    saveData2->options = (saveData2->options & ~0x38) | 0x20;
    saveData3          = (void *) gGameData->save;
    saveData3->options = (saveData3->options & ~0x1C0) | 0x100;
    saveData4          = (void *) gGameData->save;
    saveData4->options = (saveData4->options & ~0x1E00) | 0x200;
}
