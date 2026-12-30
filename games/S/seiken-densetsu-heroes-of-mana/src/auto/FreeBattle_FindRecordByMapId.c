#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleRecord *sFreeBattleRecords;

FreeBattleRecord *FreeBattle_FindRecordByMapId(s32 id) {
    s32 i;
    FreeBattleRecord *e = sFreeBattleRecords;
    for (i = 0; i < sFreeBattleMapSelect.count; i++, e++) {
        if (e->used && e->mapId == id) {
            return e;
        }
    }
    return 0;
}
