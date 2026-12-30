#include "m2c.h"
#include "ov120_state.h"
extern FreeBattleRecord *sFreeBattleRecords;
s32 FreeBattle_IsRecordUsed(s32 i) {
    if (i == -1) {
        return 0;
    }
    if (sFreeBattleRecords[i].used != 0) {
        return 1;
    }
    return 0;
}
