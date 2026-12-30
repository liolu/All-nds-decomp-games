/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov116_state.h"

typedef struct OamLayoutEntry {
    u32 attr01;
    u16 attr2;
    u16 pad;
} OamLayoutEntry;
typedef struct IoRegs {
    u32 bg0Offset;
    u8 unk_4[0x2c];
    u16 win0H;
    u16 unk_32;
    u16 win0V;
    u16 unk_36;
    u16 winIn;
    u16 winOut;
} IoRegs;

void Result_ClearOam(void);
void Result_DrawAnimSprite(s32, s32, s32, s32);
s32 Result_IsButtonActive(s32);
void Result_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Result_AddBarSprites(s32, s32, s32);
void Result_DrawScrollbar(void);
void Result_CopyMainOam(s32, s32);
void Result_DrawStatsTable(s32, s32);
void Result_CaptureScreenToObjVram(void);
extern s32 sResultBgPriorities;
extern ResultWork sResultWork;
extern OamLayoutEntry gResultStatsOamLayout[];

static inline void GetPos(const OamLayoutEntry *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const OamLayoutEntry *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const OamLayoutEntry *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const OamLayoutEntry *oam) {
    return oam->attr2 & 0x03ff;
}

void Result_DrawStatsPage(void) {
    s32 i;
    s32 rowCount;
    s32 row;
    s32 y;
    s32 iconAnim;
    OamLayoutEntry *entry;
    s32 rankAnim;
    s32 rowY;
    u32 px;
    u32 py;

    sResultWork.bgTileMain  = 1;
    sResultWork.objTileMain = 1;
    ((IoRegs *) REG_BG0OFS_ADDR)->bg0Offset =
        0x1ff0000 & ((-3 - (sResultUiState.scrollOffsetY - sResultWork.firstRow * 0x18)) << 16);
    ((IoRegs *) REG_BG0OFS_ADDR)->winIn  = (((IoRegs *) REG_BG0OFS_ADDR)->winIn & ~0x3f) | 0x3f;
    ((IoRegs *) REG_BG0OFS_ADDR)->winOut = (((IoRegs *) REG_BG0OFS_ADDR)->winOut & ~0x3f) | 0x3e;
    ((IoRegs *) REG_BG0OFS_ADDR)->win0H  = 0xff;
    ((IoRegs *) REG_BG0OFS_ADDR)->win0V  = 0x30b8;
    *(u32 *) REG_DISPCNT_ADDR            = (*(u32 *) REG_DISPCNT_ADDR & ~0xe000) | 0x2000;
    Result_ClearOam();
    Result_DrawAnimSprite(0x80, 0x10, 0x37, 0);
    Result_DrawAnimSprite(0xe4, 0x10, Result_IsButtonActive(2) + 5, 0);
    Result_DrawAnimSprite(0x9c, 0x14, Result_IsButtonActive(0) + 1, 0);
    Result_DrawAnimSprite(0xb4, 0x14, Result_IsButtonActive(1) + 3, 0);
    Result_DrawAnimSprite(0xf4, 0x2c, Result_IsButtonActive(3) + 0xf, 1);
    Result_DrawAnimSprite(0xf4, 0xb4, Result_IsButtonActive(4) + 0x11, 1);
    i     = 0;
    entry = gResultStatsOamLayout;
    do {
        GetPos(entry, &px, &py);
        Result_AddOamEntry(px, py, 0xf, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        i++;
        entry++;
    } while (i < 6);
    if (sResultWork.hasScrollbar) {
        Result_AddBarSprites(0, 0x10, 0);
        Result_AddBarSprites(0, 0xa0, 0x100);
    }
    row      = 0;
    rowCount = sResultWork.hasScrollbar + 6;
    if (rowCount != 0) {
        rowY = 0x33;
        do {
            y = sResultUiState.scrollOffsetY + rowY;
            if (Result_IsButtonActive(row + 0xa) != 0) {
                rankAnim = 0x48;
                iconAnim = 0x46;
            } else {
                rankAnim = 0x38;
                iconAnim = 0x2f;
            }
            Result_DrawAnimSprite(0x10, y + 6, sResultWork.firstRow + (rankAnim + row), 1);
            if (row + sResultWork.firstRow == 0) {
                Result_DrawAnimSprite(0x75, y + 6, iconAnim, GET_BITS(sResultBgPriorities, 0, 8) + 1);
            } else {
                Result_DrawAnimSprite(0x75, y + 6, iconAnim + 1, GET_BITS(sResultBgPriorities, 0, 8) + 1);
            }
            rowY += 0x18;
            row++;
        } while ((u32) row < sResultWork.hasScrollbar + 6);
    }
    Result_DrawScrollbar();
    Result_CopyMainOam(0, 0x400);
    if (sResultWork.tableDirty) {
        sResultWork.tableDirty = 0;
        Result_DrawStatsTable(0, 8);
        Result_CaptureScreenToObjVram();
    }
}
