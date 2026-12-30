#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleDetail sFreeBattleDetail;

void FreeBattle_ClearRedrawFlags(s32 mode) {
    if (!(mode & 1)) {
        sFreeBattleMapSelect.unk_4_25 = 0;
    }
    if (mode & 2) {
        return;
    }
    sFreeBattleDetail.buttonFlags = (u16) (sFreeBattleDetail.buttonFlags & ~1);
}
