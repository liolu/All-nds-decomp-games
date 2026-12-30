#include "m2c.h"
#include "ov114_state.h"

s32 SaveSelect_CopyMainOam(s32, s32);
s32 SaveSelect_ClearOamBuffer();
s32 SaveSelect_DrawAnimCell(s32, s32, s32, s32);
s32 SaveSelect_IsButtonPressed(s32);

void SaveSelect_DrawChoiceScreen(void) {
    SaveSelect_ClearOamBuffer();
    SaveSelect_DrawAnimCell(0xD3, 0x14, SaveSelect_IsButtonPressed(3) + 0x19, 0);
    if (sSaveSelectWork.screensSwapped == 0) {
        SaveSelect_DrawAnimCell(0xF0, 0x10, 0x1B, 0);
    }
    SaveSelect_DrawAnimCell(0x80, 0x60, SaveSelect_IsButtonPressed(0xC) + 0x2E, 1);
    SaveSelect_DrawAnimCell(0x80, 0x90, SaveSelect_IsButtonPressed(0xD) + 0x30, 1);
    SaveSelect_CopyMainOam(0, 0x400);
}
