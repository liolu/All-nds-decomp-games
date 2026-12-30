/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;

void deleteUseStringSt(s32);
void ClearBtlBgVramMap(s32);
void SetWindowPaletteDataToVram(void *);
void SetPaletteDataToVram(void *, s32);
void MIi_CpuClear16(u16, void *, u32);

void InitMessageScreenForDS(u16 idx) {
    s32 j;
    s32 i;
    u16 *p;
    u16 k;
    s32 b;

    if (!gMessage->windows[idx].active) {
        gMessage->unk_346               = 0;
        gMessage->windows[idx].unk_44_7 = 0;
        gMessage->windows[idx].active   = 1;
        gMessage->windows[idx].paneNo   = 0;
        for (i = 0; i < 2; i++) {
            gMessage->windows[idx].panes[i].mode   = 0;
            gMessage->windows[idx].panes[i].x      = 0;
            gMessage->windows[idx].panes[i].y      = 10;
            gMessage->windows[idx].panes[i].width  = 31;
            gMessage->windows[idx].panes[i].height = 7;
            for (j = 0; j < (gMessage->unk_338_4 ? gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].height
                                                 : gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].height - 1) /
                                    2 +
                                1;
                 j++) {
                gMessage->windows[idx].panes[i].lineTiles[j] = 0;
            }
        }
        deleteUseStringSt(idx);
        ClearBtlBgVramMap(idx);
        gMessage->windows[idx].unk_4_0 = 0;
        gMessage->centering            = 0;
        if (idx == 0) {
            if (gBattle == NULL || !gBattle->inShip) {
                *(volatile u16 *) REG_BG1CNT_ADDR  = (*(volatile u16 *) REG_BG1CNT_ADDR & 0x43) | 0x700;
                gMessage->windows[idx].screenVram  = (u16 *) 0x6003800;
                gMessage->windows[idx].charVram    = (u16 *) HW_BG_VRAM;
                gMessage->windows[idx].paletteVram = (u8 *) HW_BG_PLTT;
                p                                  = gMessage->windows[idx].charVram;
                for (i = 0; i < 16; i++) {
                    *p++ = 0;
                }
                gMessage->windows[idx].usedTiles[0] |= 1;
                gMessage->windows[idx].textPalette  = 0;
                gMessage->windows[idx].framePalette = 0;
            } else {
                *(volatile u16 *) REG_BG1CNT_ADDR  = (*(volatile u16 *) REG_BG1CNT_ADDR & 0x43) | 0x704;
                gMessage->windows[idx].screenVram  = (u16 *) 0x6003800;
                gMessage->windows[idx].charVram    = (u16 *) 0x6004000;
                gMessage->windows[idx].paletteVram = (u8 *) HW_BG_PLTT;
                for (k = 0; k < gShipScreen->usedTileCount; k++) {
                    gMessage->windows[idx].usedTiles[k >> 5] |= 1 << (k & 0x1f);
                }
                gMessage->windows[idx].textPalette  = gShipScreen->messagePalette;
                gMessage->windows[idx].framePalette = gShipScreen->messagePalette;
            }
            *(volatile u16 *) REG_BG1CNT_ADDR &= ~3;
            *(volatile u16 *) REG_BG1CNT_ADDR &= ~0x40;
        } else {
            *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x700;
            gMessage->windows[idx].screenVram    = (u16 *) 0x6203800;
            gMessage->windows[idx].charVram      = (u16 *) HW_DB_BG_VRAM;
            gMessage->windows[idx].paletteVram   = (u8 *) HW_DB_BG_PLTT;
            *(volatile u16 *) REG_DB_BG1CNT_ADDR &= ~3;
            *(volatile u16 *) REG_BG1CNT_ADDR &= ~0x40;
            gMessage->windows[idx].textPalette  = 1;
            gMessage->windows[idx].framePalette = 1;
            p                                   = gMessage->windows[idx].charVram;
            for (i = 0; i < 16; i++) {
                *p++ = 0;
            }
            gMessage->windows[idx].usedTiles[0] |= 1;
        }
        SetWindowPaletteDataToVram(gMessage->windows[idx].paletteVram + gMessage->windows[idx].framePalette * 32);
        SetPaletteDataToVram(gMessage->windows[idx].paletteVram + gMessage->windows[idx].textPalette * 32, 0);
        if (!gMessage->busy) {
            MIi_CpuClear16(0, gMessage->windows[idx].screenVram, 0x800);
        }
        if (idx == 0) {
            gDisplay->unk_0[idx].unk_154 |= 2;
            *(volatile u32 *) REG_DISPCNT_ADDR =
                (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1f00) | (gDisplay->unk_0[idx].unk_154 << 8);
        } else {
            gDisplay->unk_0[idx].unk_154 |= 2;
            *(volatile u32 *) REG_DB_DISPCNT_ADDR =
                (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | (gDisplay->unk_0[idx].unk_154 << 8);
            *(volatile u16 *) REG_DB_WINOUT_ADDR = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3f) | 0x36;
            *(volatile u16 *) REG_DB_WINOUT_ADDR = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3f00) | 0x1a00;
        }
        if (gBattle != NULL && idx == 0 && gBattle->tintMode) {
            for (k = 0; k < 0x41; k++) {
                b = k + 0x17f;
                gMessage->windows[0].usedTiles[b >> 5] |= 1 << (b & 0x1f);
            }
        }
    }
    gMessage->busy                   = 0;
    gMessage->windows[idx].unk_4C_13 = 0x3ff;
}
