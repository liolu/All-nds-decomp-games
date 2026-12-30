#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleState sFreeBattleState;
extern s32 sFreeBattleRankEntries;

s32 FreeBattle_GetRankEntry(s32 index) {
    if (sFreeBattleWork.unk_A14_22 != 0) {
        return (*(s32 *) &sFreeBattleState);
    }
    return (0xC * index) + sFreeBattleRankEntries;
}
