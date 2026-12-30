#include "m2c.h"
#include "ov120_state.h"

extern void FreeBattle_DrawEmptyMainScreen(void);
extern void FreeBattle_DrawMapSelectSprites(void);

void FreeBattle_DrawMainScreenByMode(void) {
    switch ((u32) (u16) sFreeBattleWork.modeWord) {
        case 1:
        case 2:
        case 4:
            FreeBattle_DrawMapSelectSprites();
            break;
        case 8:
        case 0x10:
        case 0x20:
        case 0x40:
        case 0x80:
        case 0x100:
            FreeBattle_DrawEmptyMainScreen();
            break;
    }
}
