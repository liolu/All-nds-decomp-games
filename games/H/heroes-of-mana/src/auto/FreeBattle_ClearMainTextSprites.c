#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u8 pad[0x410];
    FreeBattleNameSpriteMain rows[12][8];
} FreeBattleTextRows;

void FreeBattle_ClearMainTextSprites(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 8; j++) {
            (*(FreeBattleTextRows *) &sFreeBattleWork).rows[i][j].attr01 = 0x200;
            (*(FreeBattleTextRows *) &sFreeBattleWork).rows[i][j].attr2  = 0;
        }
    }
}
