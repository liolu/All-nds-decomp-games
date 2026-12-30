#include "m2c.h"
#include "ov120_state.h"
FreeBattleRecordResult *FreeBattle_GetRecord(s32);
u8 *FreeBattle_GetRankEntry(s32);
void FreeBattle_DrawTimeHms(s32, s32, u32, u32, u32, s32);
void FreeBattle_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
void FreeBattle_DrawRankDigit(s32, s32, s32, s32, s32);

void FreeBattle_DrawRecordDetails(s32 rowOffset, s32 flags) {
    FreeBattleRecordResult *record;
    u8 *ranks;
    record                     = FreeBattle_GetRecord(sFreeBattleRecordScrollbar.selectedRecord);
    ranks                      = FreeBattle_GetRankEntry(sFreeBattleRecordScrollbar.selectedRecord);
    sFreeBattleWork.objTileSub = (u8 *) 0x5C8;
    FreeBattle_DrawTimeHms(0x10, rowOffset + 6, record->clearTime / 3600 / 60, record->clearTime / 3600 % 60,
                           record->clearTime / 60 % 60, flags);
    FreeBattle_DrawNumberBg(record->unk_0_22, 0x15, rowOffset + 9, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_0_12, 0x15, rowOffset + 0xC, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_0_2, 0x15, rowOffset + 0xF, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_C_14, 0x14, rowOffset + 0x12, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_C_0, 0x14, rowOffset + 0x15, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_10_14, 0x15, rowOffset + 0x18, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(record->unk_10_0, 0x14, rowOffset + 0x1B, 4, 1, flags, 0x380);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 6, ranks[0], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 9, ranks[4], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0xC, ranks[1], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0xF, ranks[6], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0x12, ranks[5], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0x15, ranks[2], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0x18, ranks[3], 0, flags);
    FreeBattle_DrawRankDigit(0x19, rowOffset + 0x1B, ranks[8], 0, flags);
}
