/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleHelpPopup sFreeBattleHelpPopup;
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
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

void FreeBattle_DrawRecordListScreen(void) {
    s32 i;
    u32 row, y;
    s32 numberAnim, labelAnim;
    FreeBattleTextSprite *sprite;
    u32 px;
    u32 py;
    *(u32 *) REG_DB_BG0OFS_ADDR =
        (-3 - (sFreeBattleRecordScrollbar.scrollOffset - sFreeBattleRecordScrollbar.topRow * 24)) << 16 & 0x1FF0000;
    *(u16 *) REG_DB_WININ_ADDR    = (*(u16 *) REG_DB_WININ_ADDR & ~0x3F) | 0x3F;
    *(u16 *) REG_DB_WINOUT_ADDR   = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(u16 *) REG_DB_WIN0H_ADDR    = 0xFF;
    *(u16 *) REG_DB_WIN0V_ADDR    = 0x30B8;
    *(u32 *) REG_DB_DISPCNT_ADDR  = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x2000;
    ((u32 *) &sFreeBattleWork)[1] = 1;
    ((u32 *) &sFreeBattleWork)[3] = 1;
    FreeBattle_ClearOamBuffer();
    if (sFreeBattleWork.mode == 4) {
        if (((sFreeBattleWork.inputFlags << 15) >> 31) != 0) {
            FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
        }
        FreeBattle_DrawSprite(0x88, 0x18, 0x34, 1);
        FreeBattle_DrawSprite(0x9C, 0x14, FreeBattle_IsButtonHighlighted(0) + 1, 1);
        FreeBattle_DrawSprite(0xB4, 0x14, FreeBattle_IsButtonHighlighted(1) + 3, 1);
    } else {
        FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
        FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
        FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
        FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
        FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    }
    for (i = 0, sprite = sFreeBattleTextSprites; i < 8; i++, sprite++) {
        GetPos(sprite, &px, &py);
        FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1, 0);
    }
    FreeBattle_DrawSprite(0xF4, 0x2C, FreeBattle_IsButtonHighlighted(7) + 0x12, 1);
    FreeBattle_DrawSprite(0xF4, 0xB4, FreeBattle_IsButtonHighlighted(8) + 0x14, 1);
    if (sFreeBattleRecordScrollbar.isScrolling != 0) {
        if (sFreeBattleWork.mode == 4) {
            FreeBattle_DrawSprite(0, 0x20, 0x6C, 1);
        } else {
            FreeBattle_DrawSprite(0, 0x20, 0x7B, 1);
        }
        FreeBattle_DrawSprite(0, 0xB8, 0x6D, 1);
    }
    for (row = 0; row < sFreeBattleRecordScrollbar.isScrolling + 6; row++) {
        y = sFreeBattleRecordScrollbar.scrollOffset + (0x33 + row * 0x18);
        if (y > 0x21) {
            if (FreeBattle_IsButtonHighlighted(row + 0x18) != 0) {
                numberAnim = 0x70;
                labelAnim  = 0x6E;
            } else {
                numberAnim = 0x5E;
                labelAnim  = 0x32;
            }
            FreeBattle_DrawSprite(0x10, y + 6, numberAnim + (row + sFreeBattleRecordScrollbar.topRow), 1);
            if (row + sFreeBattleRecordScrollbar.topRow == 0) {
                FreeBattle_DrawSprite(0x75, y + 6, labelAnim, sFreeBattleHelpPopup.helpMode + 1);
            } else {
                FreeBattle_DrawSprite(0x75, y + 6, labelAnim + 1, sFreeBattleHelpPopup.helpMode + 1);
            }
        }
    }
    FreeBattle_DrawScrollbar(&sFreeBattleRecordScrollbar);
    FreeBattle_CopySubOam(0, 0x400);
    if (((sFreeBattleWork.inputFlags << 13) >> 31) != 0) {
        sFreeBattleWork.unk_A14_18 = 0;
    }
}
