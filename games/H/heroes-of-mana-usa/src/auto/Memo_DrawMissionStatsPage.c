/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

void Memo_ClearOam(void);
void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Memo_IsButtonActive(s32);
void Memo_DrawScrollbar(void *);
void Memo_CopySubOam(s32, s32);

extern MemoWork sMemoWork;
extern MemoStatsOam gMemoStatsOamLayout[];
extern MemoBgPriorities sMemoBgPriorities;

static inline void GetPos(const MemoStatsOam *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const MemoStatsOam *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const MemoStatsOam *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const MemoStatsOam *oam) {
    return oam->attr2 & 0x03ff;
}

void Memo_DrawMissionStatsPage(void) {
    s32 i;
    u32 row;
    s32 y;
    s32 rankAnim;
    s32 iconAnim;
    s32 palette = 0xf;
    MemoStatsOam *entry;
    u32 px;
    u32 py;

    *(volatile u32 *) REG_DB_BG0OFS_ADDR =
        ((-3 - (sMemoRankPage.scrollOffsetY - sMemoRankPage.firstLine * 0x18)) << 16) & 0x1ff0000;
    *(volatile u16 *) REG_DB_WININ_ADDR   = (*(volatile u16 *) REG_DB_WININ_ADDR & ~0x3f) | 0x3f;
    *(volatile u16 *) REG_DB_WINOUT_ADDR  = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3f) | 0x3e;
    *(volatile u16 *) REG_DB_WIN0H_ADDR   = 0xff;
    *(volatile u16 *) REG_DB_WIN0V_ADDR   = 0x30b8;
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0xe000) | 0x2000;
    sMemoWork.bgTileSub                   = 1;
    sMemoWork.objTileSub                  = 1;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xf0, 0x10, 9, 1);
    }
    entry = gMemoStatsOamLayout;
    for (i = 0; i < 8; i++) {
        GetPos(entry, &px, &py);
        Memo_AddOamEntry(px, py, palette, GetCharName(entry), GetEffect(entry), GetShape(entry), 1, 0);
        entry++;
    }
    if (sMemoRankPage.hasScrollbar != 0) {
        Memo_DrawAnimSprite(0, 0x20, 0x7f, 1);
        Memo_DrawAnimSprite(0, 0xb8, 0x80, 1);
    }
    for (row = 0; row < sMemoRankPage.hasScrollbar + 6; row++) {
        y = sMemoRankPage.scrollOffsetY + (row * 0x18 + 0x33);
        if ((u32) y > 0x21) {
            if (Memo_IsButtonActive(row + 0x5f) != 0) {
                rankAnim = 0xde;
                iconAnim = 0xdc;
            } else {
                rankAnim = 0xb7;
                iconAnim = 0x2f;
            }
            Memo_DrawAnimSprite(0x10, y + 6, rankAnim + (row + sMemoRankPage.firstLine), 1);
            if (row + sMemoRankPage.firstLine == 0) {
                Memo_DrawAnimSprite(0x75, y + 6, iconAnim, sMemoBgPriorities.subBg0Priority + 1);
            } else {
                Memo_DrawAnimSprite(0x75, y + 6, iconAnim + 1, sMemoBgPriorities.subBg0Priority + 1);
            }
        }
    }
    Memo_DrawAnimSprite(0xf4, 0x2c, Memo_IsButtonActive(0x26) + 0xf, 1);
    Memo_DrawAnimSprite(0xf4, 0xb4, Memo_IsButtonActive(0x27) + 0x11, 1);
    Memo_DrawScrollbar(&sMemoRankPage);
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.subDirty != 0) {
        sMemoWork.subDirty = 0;
    }
}
