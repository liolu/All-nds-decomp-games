/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void Result_DrawTextBg(s32, s32, s32, s32, s32, s32);
void Result_DrawTextObj(s32, s32, s32, s32, s32, void *);
void Result_DrawItemNameObj(s32, s32, u8, s32, s32, void *);
extern u8 sResultMissionRecord[];
extern s32 sResultWork[];
typedef struct NameOamBlock {
    u8 unk_0[0x30];
} NameOamBlock;
extern NameOamBlock data_ov116_020e26b8[];
extern u8 gResultStatsOamLayout[];

void Result_DrawRewardTexts(s32 xOffset) {
    s32 i;
    u8 *record;
    s32 y;
    s32 row;
    sResultWork[0] = 0x200;
    sResultWork[2] = 0x400;
    Result_DrawTextObj(0x10, 0x10, 0x10, 0, 0, gResultStatsOamLayout);
    Result_DrawTextBg(3, xOffset + 5, 0x12, 2, 0, 0);
    Result_DrawTextBg(3, xOffset + 0x15, 0x13, 2, 0, 0);
    Result_DrawTextBg(0x13, xOffset + 6, 0x14, 2, 0, 0);
    Result_DrawTextBg(0x13, xOffset + 0xC, 0x15, 2, 0, 0);
    Result_DrawItemNameObj(0x8D, 0x4A, sResultMissionRecord[8], 0, 0, data_ov116_020e26b8);
    i      = 0;
    record = sResultMissionRecord;
    y      = 0x7A;
    do {
        row = i + 1;
        Result_DrawItemNameObj(0x8D, y, record[9], 0, 0, (u8 *) data_ov116_020e26b8 + row * 0x30);
        i++;
        record++;
        y += 0x18;
    } while (i < 3);
}
