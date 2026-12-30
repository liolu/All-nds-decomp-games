/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"

extern MemoWork sMemoWork;
extern MemoMissionRecord *sMemoMissionRecords;
extern MemoMissionRank *sMemoBuffers;

void Memo_DrawTimeHms(s32 a, s32 b, u32 c, u32 d, u32 e, s32 f);
void Memo_DrawNumberBg(u32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void Memo_DrawRankDigit(s32 a, s32 b, s32 c, s32 d, s32 e);

void Memo_DrawMissionStatsTable(s32 tileX, s32 flags) {
    u32 time;
    u32 totalMinutes;
    u32 minutes;
    u32 seconds;

    sMemoWork.objTileSub = 0x6C0;
    time                 = (sMemoMissionRecords + sMemoRankPage.missionIndex)->clearTime;
    totalMinutes         = time / 3600;
    seconds              = time / 60 % 60;
    minutes              = totalMinutes % 60;
    Memo_DrawTimeHms(0x10, tileX + 6, totalMinutes / 60, minutes, seconds, flags);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_0_22, 0x15, tileX + 9, 3, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_0_12, 0x15, tileX + 0xC, 3, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_0_2, 0x15, tileX + 0xF, 3, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_C_14, 0x14, tileX + 0x12, 4, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_C_0, 0x14, tileX + 0x15, 4, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_10_14, 0x15, tileX + 0x18, 3, 1, flags, 0x380);
    Memo_DrawNumberBg(sMemoMissionRecords[sMemoRankPage.missionIndex].unk_10_0, 0x14, tileX + 0x1B, 4, 1, flags, 0x380);
    Memo_DrawRankDigit(0x19, tileX + 6, sMemoBuffers[sMemoRankPage.missionIndex].ranks[0], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 9, sMemoBuffers[sMemoRankPage.missionIndex].ranks[4], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0xC, sMemoBuffers[sMemoRankPage.missionIndex].ranks[1], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0xF, sMemoBuffers[sMemoRankPage.missionIndex].ranks[6], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0x12, sMemoBuffers[sMemoRankPage.missionIndex].ranks[5], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0x15, sMemoBuffers[sMemoRankPage.missionIndex].ranks[2], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0x18, sMemoBuffers[sMemoRankPage.missionIndex].ranks[3], 0, flags);
    Memo_DrawRankDigit(0x19, tileX + 0x1B, sMemoBuffers[sMemoRankPage.missionIndex].ranks[8], 0, flags);
}
