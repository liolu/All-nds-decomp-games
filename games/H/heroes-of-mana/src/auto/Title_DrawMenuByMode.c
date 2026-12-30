#include "m2c.h"
#include "ov113_state.h"

s32 Title_DrawMainMenuButtons();
s32 Title_DrawSecondMenuButtons();

void Title_DrawMenuByMode(void) {
    u32 menuMode;

    menuMode = ((u32) sTitleWork.bits_410) >> 0x10;
    switch (menuMode) {                              /* irregular */
        case 1:
            Title_DrawMainMenuButtons();
            return;
        case 2:
            Title_DrawSecondMenuButtons();
            return;
    }
}
