/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void deleteComObjByComno(void *, s32);
void OS_FreeToHeap(s32, s32, s32);
void PutNikoCyanIcon(void);
void PutUnitRaceIcon(void);
void ResetObjPalMapX(u32, s32, s32);
void Ring_SoundEffect(s32);
void SetUpNikoChanIcon(void);
void DeleteUnitRaceIcon(void);
void ChangeNikoOrRace(void) {
    u32 k = gBattle->inputMode;
    if (k != 1 && k != 2) {
    } else {
        gBattle->showRaceIcons ^= 1;
        if (gBattle->showRaceIcons != 0) {
            deleteComObjByComno((u8 *) gBattle + 0x78c, 0xffb1);
            if (gBattle->nikoIconGfx != 0) {
                OS_FreeToHeap(0, -1, gBattle->nikoIconGfx);
                gBattle->nikoIconGfx = 0;
            }
            if (gBattle->nikoIconPalette != 0) {
                ResetObjPalMapX(gBattle->nikoIconPalette, 1, 0);
                gBattle->nikoIconPalette = 0;
            }
            PutUnitRaceIcon();
        } else {
            DeleteUnitRaceIcon();
            SetUpNikoChanIcon();
            PutNikoCyanIcon();
        }
        Ring_SoundEffect(0x66);
    }
}
