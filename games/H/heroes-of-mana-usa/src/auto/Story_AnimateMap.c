#include "hwregs.h"
#include "m2c.h"
#include "ov118_state.h"

typedef struct PaletteRow {
    u16 row : 4;
    u16 unk_0_4 : 12;
} PaletteRow;

s32 Story_GetChapterMarkerX(void);
s32 Story_GetChapterMarkerY(void);
s32 Story_DrawAnimSprite(s32, s32, s32, s32, s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
u16 Story_ScaleColor(u16, s32);
void MIi_CpuCopy16(void *, void *, s32);
void Story_RotatePaletteColors(void *);
extern s32 gStoryMarkerColorRowTable[];
extern u16 sStoryWork[];
extern u8 data_ov118_020e31e0[];
extern u16 data_ov118_020e32e0[];
extern PaletteRow data_ov118_020e330a;

void Story_AnimateMap(s32 isAdvancing) {
    u16 colors[16];
    s32 x;
    s32 y;
    s32 j;
    s32 colorStep;
    s16 previous;

    if (isAdvancing != 0) {
        return;
    }
    previous               = sStoryAnimState.unk_44;
    sStoryAnimState.unk_44 = previous + 1;
    if (!(previous & 3)) {
        previous                 = sStoryAnimState.unk_48;
        sStoryAnimState.unk_48   = previous + 1;
        *(u32 *) REG_BG3OFS_ADDR = 0x1ff0000 & (previous << 16);
    }
    colorStep = (sStoryAnimState.unk_44 >> 2) % 14;
    switch (sStoryAnimState.phase) {
        case 0:
            if (sStoryAnimState.unk_46 > 0) {
                sStoryAnimState.unk_46 -= 8;
                x = Story_GetChapterMarkerX();
                y = Story_GetChapterMarkerY();
                Story_DrawAnimSprite(x - sStoryAnimState.unk_46, y, 1, 0, 0);
            } else {
                previous               = sStoryAnimState.unk_40;
                sStoryAnimState.unk_40 = previous + 1;
                y                      = Story_GetChapterMarkerY();
                x                      = Story_GetChapterMarkerX();
                if (Story_DrawAnimSprite(x, y, 2, 0, previous) != 0) {
                    data_ov118_020e330a.row++;
                    sStoryAnimState.unk_40 = 0;
                    sStoryAnimState.unk_46 = 0;
                }
            }
            *(u32 *) REG_BG1OFS_ADDR = sStoryAnimState.unk_46 & 0x1ff;
            return;
        case 1:
            if (sStoryAnimState.unk_40 < 0x20) {
                sStoryAnimState.unk_40++;
                G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 0x15, 0xe, 0x10, 0x10 - sStoryAnimState.unk_40 / 2);
                *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1b00;
                j                                  = 0;
                do {
                    colors[j] = Story_ScaleColor(sStoryWork[0x10 + j + gStoryMarkerColorRowTable[colorStep] * 16],
                                                 sStoryAnimState.unk_40);
                    j++;
                } while (j < 16);
                MIi_CpuCopy16(colors, (void *) 0x5000080, 0x20);
            } else {
                sStoryAnimState.phase  = sStoryAnimState.phase + 1;
                sStoryAnimState.unk_40 = 0;
            }
            return;
        case 2:
            if (sStoryAnimState.unk_40 < 0x20) {
                sStoryAnimState.unk_40++;
                G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 0x14, 0xe, 0x10, sStoryAnimState.unk_40 / 2);
                *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
            }
            previous               = sStoryAnimState.unk_42;
            sStoryAnimState.unk_42 = previous + 1;
            if (previous > 6) {
                sStoryAnimState.unk_42 = 0;
                Story_RotatePaletteColors(data_ov118_020e32e0);
                MIi_CpuCopy16(data_ov118_020e32e0, (void *) 0x5000060, 0x20);
            }
            MIi_CpuCopy16(data_ov118_020e31e0 + gStoryMarkerColorRowTable[colorStep] * 0x20, (void *) 0x5000080, 0x20);
            return;
    }
}
