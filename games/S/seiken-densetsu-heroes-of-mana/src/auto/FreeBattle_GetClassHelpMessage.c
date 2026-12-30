/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov120_state.h"

FreeBattleRecordResult *FreeBattle_GetRecord(s32);
s32 FreeBattle_TestMissionFlag(s32, s32);

s32 FreeBattle_GetClassHelpMessage(s32 helpIndex) {
    s32 message;
    s32 flagNo;
    FreeBattleRecordResult *record;

    record = FreeBattle_GetRecord(sFreeBattleRecordScrollbar.selectedRecord);
    flagNo = 8;
    switch (helpIndex) {
        case 1:
            flagNo  = 4;
            message = 8;
            break;
        case 2:
            flagNo  = 1;
            message = 9;
            break;
        case 4:
            flagNo  = 5;
            message = 10;
            break;
        case 5:
            flagNo  = 2;
            message = 11;
            break;
    }
    if (FreeBattle_TestMissionFlag(flagNo, record->mapId) != 0) {
        return message + 0x1E;
    }
    return helpIndex + 0x1E;
}
