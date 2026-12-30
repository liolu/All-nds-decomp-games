#include "m2c.h"
#include "ov117_state.h"

s32 Memo_DrawTextObj0C(s32, s32, s32, s32, s32, s32 *);
s32 Memo_DrawItemNameObj(s32, s32, u8, s32, s32, s32 *);
extern s32 sMemoMissionRecords;
extern MemoWork sMemoWork;
extern M2C_UNK sMemoRewardNameOam;
extern M2C_UNK gMemoStatsOamLayout;

void Memo_DrawRewardNames(s32 tileBase) {
    s32 i;
    s32 rowY;

    sMemoWork.objTileSub = (u8 *) tileBase + 0x6C0;
    Memo_DrawTextObj0C(0x10, 0x10, 0x10, 0, 1, &gMemoStatsOamLayout);
    sMemoWork.objTileSub = (u8 *) tileBase + 0x6E0;
    Memo_DrawItemNameObj(0x8D, 0x4A, M2C_FIELD((sMemoMissionRecords + ((*(s16 *) &sMemoMissionPage) * 0x14)), u8 *, 8), 0, 1,
                         &sMemoRewardNameOam);
    i    = 0;
    rowY = 0x7A;
    do {
        sMemoWork.objTileSub = tileBase + (((i + 2) << 5) + 0x6C0);
        Memo_DrawItemNameObj(0x8D, rowY,
                             M2C_FIELD((i + (sMemoMissionRecords + ((*(s16 *) &sMemoMissionPage) * 0x14))), u8 *, 9), 0, 1,
                             (u8 *) &sMemoRewardNameOam + ((i + 1) << 6));
        i += 1;
        rowY += 0x18;
    } while (i < 3);
}
