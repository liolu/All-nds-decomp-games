#include "m2c.h"
#include "ov120_state.h"

extern s32 sFreeBattleRecords;

s32 FreeBattle_GetRecord(s32 index) {
    if (sFreeBattleWork.unk_A14_22 != 0) {
        return sFreeBattleResult;
    }
    return (0x14 * index) + sFreeBattleRecords;
}
