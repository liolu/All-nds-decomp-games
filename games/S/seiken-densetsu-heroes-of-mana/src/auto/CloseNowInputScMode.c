/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 EndMessageScreenForDS(s32);
s32 ResetObjPalMapX(u32, s32, s32);
s32 deleteComObjByComno(void *, s32);
s32 deleteTrentoIcon();
s32 deleteGaiaIcon();
s32 deleteSelectCancelBtn();
s32 deleteShipIcon();
s32 deleteGetRECTIcon();
s32 DeleteUnitStatusParam();
s32 ReleaseKaoGraCommonSub(s32);
s32 DeleteUnitRaceIcon();

s32 CloseNowInputScMode(void) {
    u32 scMode;
    u32 palette;
    u32 result;

    result = gBattle->inShip;
    if (result == 0) {
        scMode = gBattle->inputMode;
        if ((scMode != 1) && (scMode != 2)) {

        } else {
            EndMessageScreenForDS(0);
            EndMessageScreenForDS(1);
            deleteShipIcon();
            deleteTrentoIcon();
            deleteGaiaIcon();
            deleteSelectCancelBtn();
            deleteGetRECTIcon();
            deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFB1);
            deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFB6);
            deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFB7);
            deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFB8);
            ReleaseKaoGraCommonSub(gBattle->faceGfx);
            DeleteUnitRaceIcon();
            DeleteUnitStatusParam();
            gBattle->faceGfx = 0;
            if (gBattle->nikoIconGfx != 0) {
                OS_FreeToHeap(0, -1, gBattle->nikoIconGfx);
                gBattle->nikoIconGfx = 0;
            }
            palette = gBattle->nikoIconPalette;
            if (palette != 0) {
                ResetObjPalMapX(palette, 1, 0);
                gBattle->nikoIconPalette = 0;
            }
            *(s32 *) REG_DISPCNT_ADDR &= ~0xE000;
        }
        result           = gBattle->bits_18 & 0xFFFE01FF;
        gBattle->bits_18 = result;
    }
    return result;
}
