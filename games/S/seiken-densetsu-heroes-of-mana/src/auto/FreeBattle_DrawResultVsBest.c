/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov120_state.h"

s32 FreeBattle_DrawNumberBg(u32, s32, s32, s32, s32, s32, s32);
FreeBattleRecordResult *FreeBattle_FindRecordByMapId(u32);
void FreeBattle_DrawTimeHms(s32, s32, u32, u32, u32, s32);

void FreeBattle_DrawResultVsBest(s32 rowOffset, s32 flags) {
    FreeBattleRecordResult *result;
    FreeBattleRecordResult *best;
    u32 time;
    u32 minutes;

    result                     = sFreeBattleResult;
    sFreeBattleWork.objTileSub = 0x5A0;
    time                       = result->clearTime;
    minutes                    = time / 60;
    FreeBattle_DrawTimeHms(0x14, rowOffset + 9, time / 3600 / 60, time / 3600 % 60, minutes % 60, flags);
    FreeBattle_DrawNumberBg(result->unk_0_22, 0x18, rowOffset + 0xF, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_0_12, 0x18, rowOffset + 0x15, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_0_2, 0x18, rowOffset + 0x1B, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_C_14, 0x17, rowOffset + 0x21, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_C_0, 0x17, rowOffset + 0x27, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_10_14, 0x18, rowOffset + 0x2D, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(result->unk_10_0, 0x17, rowOffset + 0x33, 4, 1, flags, 0x380);
    best = FreeBattle_FindRecordByMapId(sFreeBattleResult->mapId);
    if (best == NULL) {
        FreeBattle_DrawTimeHms(4, rowOffset + 9, 0, 0, 0, flags);
        FreeBattle_DrawNumberBg(0, 8, rowOffset + 0xF, 3, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 8, rowOffset + 0x15, 3, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 8, rowOffset + 0x1B, 3, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 7, rowOffset + 0x21, 4, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 7, rowOffset + 0x27, 4, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 8, rowOffset + 0x2D, 3, 1, flags, 0x380);
        FreeBattle_DrawNumberBg(0, 7, rowOffset + 0x33, 4, 1, flags, 0x380);
        return;
    }
    FreeBattle_DrawTimeHms(4, rowOffset + 9, best->clearTime / 3600 / 60, best->clearTime / 3600 % 60,
                           best->clearTime / 60 % 60, flags);
    FreeBattle_DrawNumberBg(best->unk_0_22, 8, rowOffset + 0xF, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_0_12, 8, rowOffset + 0x15, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_0_2, 8, rowOffset + 0x1B, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_C_14, 7, rowOffset + 0x21, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_C_0, 7, rowOffset + 0x27, 4, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_10_14, 8, rowOffset + 0x2D, 3, 1, flags, 0x380);
    FreeBattle_DrawNumberBg(best->unk_10_0, 7, rowOffset + 0x33, 4, 1, flags, 0x380);
}