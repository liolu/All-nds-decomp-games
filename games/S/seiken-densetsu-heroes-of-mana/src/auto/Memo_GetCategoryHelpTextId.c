/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"

typedef struct MissionRecordView {
    u8 unk_0[0x10];
    u32 unk_10_0 : 22;
    u32 missionId : 8;
    u32 unk_10_30 : 2;
} MissionRecordView;
extern u8 *sMemoMissionRecords;
s32 Memo_TestMissionFlag(s32, s32);

s32 Memo_GetCategoryHelpTextId(u32 category) {
    s32 textId;
    s32 flagNo = 8;
    switch (category) {
        case 0:
        case 3:
        default:
            break;
        case 1:
            flagNo = 4;
            textId = 8;
            break;
        case 2:
            flagNo = 1;
            textId = 9;
            break;
        case 4:
            flagNo = 5;
            textId = 10;
            break;
        case 5:
            flagNo = 2;
            textId = 11;
            break;
    }
    if (Memo_TestMissionFlag(
            flagNo, ((MissionRecordView *) (sMemoMissionRecords + sMemoRankPage.missionIndex * 0x14))->missionId) != 0) {
        return textId + 0x1e;
    }
    return category + 0x1e;
}
