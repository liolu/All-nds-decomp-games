/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
extern MessageSystem *gMessage;
void G2x_SetBlendAlpha_(s32, s32, s32, s32, s32);

void SetScreenRGB_AengineOn(void) {
    u16 *dest;
    s32 i;
    u16 j;
    u32 *words;
    s32 bit;
    if (gBattle->tintMode != 0) {
        return;
    }
    gBattle->tintMode                 = 1;
    gBattle->tintColor                = 0;
    gBattle->tintAlpha                = 0;
    gBattle->backAlpha                = 0x1F;
    gBattle->tintColorFrame           = 0;
    gBattle->tintColorFrames          = 0;
    gBattle->tintColorTarget          = 0;
    gBattle->tintAlphaTarget_u8       = 0;
    gBattle->backAlphaTarget          = 0x1F;
    *(volatile u16 *) REG_BG2CNT_ADDR = (*(volatile u16 *) REG_BG2CNT_ADDR & 0x43) | 0x600;
    *(volatile u16 *) REG_BG2CNT_ADDR &= ~3;
    *(volatile u16 *) REG_BG2CNT_ADDR &= ~0x40;
    {
        u8 *pal               = (u8 *) HW_BG_PLTT;
        u8 *vr                = (u8 *) HW_BG_VRAM;
        *(u16 *) (pal + 0x22) = gBattle->tintColor;
        dest                  = (u16 *) (vr + 0x2FE0);
    }
    for (i = 0; i < 16; i++) {
        *dest++ = 0x1111;
    }
    {
        s32 k;
        dest = (u16 *) 0x6003000;
        for (k = 0; k < 0x400; k++) {
            *dest++ = 0x117F;
        }
    }
    G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 5, 0x31, gBattle->tintAlpha, gBattle->backAlpha);
    gDisplay->mainPlaneMask |= 4;
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1F00) | (gDisplay->mainPlaneMask << 8);
    if (gMessage->win0Active) {
        for (j = 0; j < 0x41; j = j + 1) {
            bit   = j + 0x17F;
            words = (u32 *) ((u8 *) gMessage + (bit >> 5) * 4);
            words[2] |= 1 << (bit & 0x1F);
        }
    }
}
