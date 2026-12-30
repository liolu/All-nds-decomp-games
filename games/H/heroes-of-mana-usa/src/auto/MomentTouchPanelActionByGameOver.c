/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

u16 getComIconRect(void *p, s32 x, s32 y, u32 lo, u32 hi);
void Ring_SoundEffect(s32);
void ChgIconButton(s32, s32);
void ChangePaletteOfNameByID(s32, u32, u32);

s32 MomentTouchPanelActionByGameOver(void) {
    u32 r;
    u32 v;

    r = getComIconRect(((void *) gBattle->icons), gDisplay->touchX, gDisplay->touchY, 0xFFA6, 0xFFA8);
    switch (r) {
        case 0xFFA6:
        case 0xFFA7:
        case 0xFFA8:
            v = r - 0xFFA5;
            if (gBattle->selectedChoice != v) {
                gBattle->selectedChoice = v;
                Ring_SoundEffect(0x66);
            }
            ChgIconButton(((u32) gBattle->selectedChoice - 1) % 3 + 0xFFA6, 1);
            ChgIconButton((u32) gBattle->selectedChoice % 3 + 0xFFA6, 0);
            ChgIconButton(((u32) gBattle->selectedChoice + 1) % 3 + 0xFFA6, 0);
            ChangePaletteOfNameByID(0, ((u32) gBattle->selectedChoice - 1) % 3 + 1, gBattle->gameOverPalette);
            ChangePaletteOfNameByID(0, (u32) gBattle->selectedChoice % 3 + 1, gDisplay->messagePalette);
            ChangePaletteOfNameByID(0, ((u32) gBattle->selectedChoice + 1) % 3 + 1, gDisplay->messagePalette);
            return 0;
    }
    ChgIconButton(0xFFA6, 0);
    ChgIconButton(0xFFA7, 0);
    ChgIconButton(0xFFA8, 0);
    ChangePaletteOfNameByID(0, ((u32) gBattle->selectedChoice - 1) % 3 + 1, gDisplay->messagePalette);
    ChangePaletteOfNameByID(0, (u32) gBattle->selectedChoice % 3 + 1, gDisplay->messagePalette);
    ChangePaletteOfNameByID(0, ((u32) gBattle->selectedChoice + 1) % 3 + 1, gDisplay->messagePalette);
    gBattle->selectedChoice = 0;
    return 0;
}
