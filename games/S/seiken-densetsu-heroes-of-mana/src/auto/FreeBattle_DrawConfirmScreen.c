#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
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

void FreeBattle_DrawConfirmScreen(void) {
    s32 i;
    FreeBattleTextSprite *e;
    u32 px;
    u32 py;
    *(u32 *) REG_DB_BG0OFS_ADDR   = 0;
    ((u32 *) &sFreeBattleWork)[3] = 1;
    *(u32 *) REG_DB_DISPCNT_ADDR &= ~0xE000;
    FreeBattle_ClearOamBuffer();
    if (sFreeBattleWork.mode == 0x40) {
        for (i = 0, e = sFreeBattleTextSprites; i < 8; i++, e++) {
            GetPos(e, &px, &py);
            FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
    }
    if (((sFreeBattleWork.inputFlags << 8) >> 31) == 0 && sFreeBattleWork.mode == 0x40) {
        FreeBattle_DrawSprite(0x50, 0x88, FreeBattle_IsButtonHighlighted(0x1E) + 0x4A, 0);
        FreeBattle_DrawSprite(0xB0, 0x88, FreeBattle_IsButtonHighlighted(0x1F) + 0x4C, 0);
    } else if (((sFreeBattleWork.inputFlags << 8) >> 31) != 0) {
        FreeBattle_DrawSprite(0x80, 0x80, 0x7C, 0);
    }
    FreeBattle_CopySubOam(0, 0x400);
}
