#include "m2c.h"
#include "ov112_state.h"

s32 WM_GetLinkLevel(s32, u32, u32);
s32 Sally_DrawAnimCell(s32, s32, s32, s32);
extern SallyWork sSallyWork;

void Sally_DrawLinkLevelIcon(s32 screen) {
    u32 shownScreen;
    u32 linkActive2;

    linkActive2 = sSallyWork.linkActive;
    if (linkActive2 == 0) {
        return;
    }
    shownScreen = sSallyWork.screensSwapped;
    if (shownScreen == screen) {
        return;
    }
    Sally_DrawAnimCell(8, 8, WM_GetLinkLevel(screen, shownScreen, linkActive2) + 0x97, 1);
}
