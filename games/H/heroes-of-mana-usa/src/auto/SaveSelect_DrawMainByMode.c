#include "m2c.h"
#include "ov114_state.h"

s32 SaveSelect_ClearMainSprites();
s32 SaveSelect_DrawChoiceScreen();
s32 SaveSelect_DrawSlotList();

void SaveSelect_DrawMainByMode(void) {
    u32 menuMode;

    menuMode = sSaveSelectWork.mode;
    switch (menuMode) {                              /* irregular */
        case 1:
            SaveSelect_DrawSlotList();
            return;
        case 2:
            SaveSelect_DrawChoiceScreen();
            return;
        case 4:
            SaveSelect_ClearMainSprites();
            return;
    }
}
