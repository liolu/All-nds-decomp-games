#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleMapScrollbar sFreeBattleMapScrollbar;
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteClippedY(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_DrawScrollbar(void *);
extern void FreeBattle_CopySubOam(s32, s32);

static inline void GetPos(const FreeBattleTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const FreeBattleTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const FreeBattleTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const FreeBattleTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}

void FreeBattle_DrawMapListScreen(void) {
    s32 i;
    u32 n, y;
    FreeBattleTextSprite *e;
    u32 px;
    u32 py;
    *(u32 *) REG_DB_BG0OFS_ADDR =
        (-0x33 - (sFreeBattleMapScrollbar.scrollOffset - sFreeBattleMapScrollbar.topRow * 64)) << 16 & 0x1FF0000;
    *(u16 *) REG_DB_WININ_ADDR    = (*(u16 *) REG_DB_WININ_ADDR & ~0x3F) | 0x3F;
    *(u16 *) REG_DB_WINOUT_ADDR   = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(u16 *) REG_DB_WIN0H_ADDR    = 0xFF;
    *(u16 *) REG_DB_WIN0V_ADDR    = 0x30B0;
    *(u32 *) REG_DB_DISPCNT_ADDR  = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x2000;
    ((u32 *) &sFreeBattleWork)[1] = 1;
    ((u32 *) &sFreeBattleWork)[3] = 1;
    FreeBattle_ClearOamBuffer();
    FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
    FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
    FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
    FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
    FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    for (i = 0, e = sFreeBattleTextSprites; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    if (sFreeBattleMapScrollbar.isScrolling != 0) {
        FreeBattle_DrawSprite(0, 0x20, 0x7B, 1);
        FreeBattle_DrawSprite(0, 0xB8, 0x80, 1);
    }
    for (n = 0; n < sFreeBattleMapScrollbar.isScrolling + 2; n++) {
        y = sFreeBattleMapScrollbar.scrollOffset + (0x39 + n * 0x40);
        if (y > 0x28 && y < 0xC8) {
            FreeBattle_DrawSpriteClippedY(0x10, y, n + sFreeBattleMapScrollbar.topRow + 0x5E, 1);
            if (n + sFreeBattleMapScrollbar.topRow == 0) {
                FreeBattle_DrawSpriteClippedY(0x80, y, 0x78, 1);
            } else {
                FreeBattle_DrawSpriteClippedY(0x80, y, 0x79, 1);
            }
        }
    }
    for (n = 0; n < sFreeBattleMapScrollbar.isScrolling + 2; n++) {
        y = sFreeBattleMapScrollbar.scrollOffset + (0x51 + n * 0x40);
        FreeBattle_DrawSpriteClippedY(0x80, y, 0x7A, 1);
        FreeBattle_DrawSpriteClippedY(0x80, y + 0x10, 0x7F, 1);
        FreeBattle_DrawSpriteClippedY(0x74, y + 8, 0x47, 1);
    }
    FreeBattle_DrawSprite(0xF4, 0x2C, FreeBattle_IsButtonHighlighted(10) + 0x12, 1);
    FreeBattle_DrawSprite(0xF4, 0xB4, FreeBattle_IsButtonHighlighted(11) + 0x14, 1);
    FreeBattle_DrawScrollbar(&sFreeBattleMapScrollbar);
    FreeBattle_CopySubOam(0, 0x400);
    if (((sFreeBattleWork.inputFlags << 13) >> 31) != 0) {
        sFreeBattleWork.unk_A14_18 = 0;
    }
}
