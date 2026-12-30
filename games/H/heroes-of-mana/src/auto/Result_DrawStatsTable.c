#include "m2c.h"
#include "ov116_state.h"

extern s32 sResultWork[];
extern ResultMissionRecord sResultMissionRecord;
extern u8 sResultBuffers[];
extern u8 gResultStatsOamLayout[];

extern void Result_DrawTextObj(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
extern void Result_DrawTimeHms(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void Result_DrawRankDigit(s32 a, s32 b, s32 c, s32 d);
extern void Result_DrawNumberBg(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void Result_DrawTextBg(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void Result_DrawStatsTable(s32 tileX, s32 columnCount) {
    s32 i;
    s32 column;
    u32 minutes;

    sResultWork[0] = 0x280;
    sResultWork[2] = 0x480;
    Result_DrawTextObj(0x10, 0x10, 0x11, 0, 0, gResultStatsOamLayout);
    minutes = sResultMissionRecord.clearTime / 3600;
    Result_DrawTimeHms(0x10, tileX + 6, minutes / 60, minutes % 60, (sResultMissionRecord.clearTime / 60) % 60);
    Result_DrawRankDigit(0x19, tileX + 6, sResultBuffers[0], 0);
    Result_DrawNumberBg(*(u32 *) &sResultMissionRecord >> 22, 0x15, tileX + 9, 3, 1, 0, 0x1c0);
    Result_DrawNumberBg(sResultMissionRecord.unk_0_12, 0x15, tileX + 12, 3, 1, 0, 0x1c0);
    Result_DrawNumberBg(sResultMissionRecord.unk_0_2, 0x15, tileX + 15, 3, 1, 0, 0x1c0);
    Result_DrawNumberBg(sResultMissionRecord.unk_C_14, 0x14, tileX + 18, 4, 1, 0, 0x1c0);
    Result_DrawNumberBg(sResultMissionRecord.unk_C_0, 0x14, tileX + 21, 4, 1, 0, 0x1c0);
    Result_DrawRankDigit(0x19, tileX + 9, sResultBuffers[4], 0);
    Result_DrawRankDigit(0x19, tileX + 12, sResultBuffers[1], 0);
    Result_DrawRankDigit(0x19, tileX + 15, sResultBuffers[6], 0);
    Result_DrawRankDigit(0x19, tileX + 18, sResultBuffers[5], 0);
    Result_DrawRankDigit(0x19, tileX + 21, sResultBuffers[2], 0);
    if (columnCount != 6) {
        Result_DrawNumberBg(sResultMissionRecord.unk_10_14, 0x15, tileX + 24, 3, 1, 0, 0x1c0);
        Result_DrawNumberBg(sResultMissionRecord.unk_10_0, 0x14, tileX + 27, 4, 1, 0, 0x1c0);
        Result_DrawRankDigit(0x19, tileX + 24, sResultBuffers[3], 0);
        Result_DrawRankDigit(0x19, tileX + 27, sResultBuffers[8], 0);
    }
    i = 0;
    if (columnCount > 0) {
        column = 6;
        do {
            Result_DrawTextBg(3, tileX + column, i + 0x16, 2, 0, 0);
            i++;
            column += 3;
        } while (i < columnCount);
    }
}
