#include "m2c.h"
#include "ov114_state.h"

s32 SaveSelect_DrawDetailScreen();
s32 SaveSelect_ClearSubSprites();

void SaveSelect_DrawSubByMode(void) {
    u32 menuMode;

    menuMode = sSaveSelectWork.mode;
    switch (menuMode) {                              /* irregular */
        case 1:
            SaveSelect_DrawDetailScreen();
            return;
        case 2:
            SaveSelect_DrawDetailScreen();
            return;
        case 4:
            SaveSelect_ClearSubSprites();
            return;
    }
}
