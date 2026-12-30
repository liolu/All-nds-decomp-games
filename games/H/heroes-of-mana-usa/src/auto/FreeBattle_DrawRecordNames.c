#include "m2c.h"
#include "ov120_state.h"
extern s16 sFreeBattleDetail;
extern u8 sFreeBattleStatTextSprites;
u8 *FreeBattle_GetRecord(s32);
void FreeBattle_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
void FreeBattle_DrawSpriteTextGroup8(s32, s32, s32, s32, s32, void *);
void FreeBattle_DrawRecordNames(u8 *o) {
    s32 i;
    u8 *t;
    t                          = FreeBattle_GetRecord(sFreeBattleDetail);
    sFreeBattleWork.objTileSub = o + 0x5C8;
    if ((u16) sFreeBattleWork.modeWord == 2) {
        FreeBattle_DrawSpriteMessage(0x10, 0x10, 0x10, 0, 1, &sFreeBattleTextSprites);
    } else {
        FreeBattle_DrawSpriteMessage(8, 0x10, 0x10, 0, 1, &sFreeBattleTextSprites);
    }
    sFreeBattleWork.objTileSub = o + 0x5E8;
    FreeBattle_DrawSpriteTextGroup8(0x8D, 0x4A, t[8], 0, 1, &sFreeBattleStatTextSprites);
    for (i = 0; i < 3; i++) {
        sFreeBattleWork.objTileSub = o + ((i + 2) * 32 + 0x5C8);
        FreeBattle_DrawSpriteTextGroup8(0x8D, 0x7A + i * 0x18, t[9 + i], 0, 1, &sFreeBattleStatTextSprites + ((i + 1) << 6));
    }
}
