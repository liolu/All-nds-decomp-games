#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(void *, void *, s32);
void FreeBattle_ComputeListRank(s32, u32);
extern u8 sFreeBattleState[];

void FreeBattle_BuildRecordList(void) {
    s32 i;
    s32 cnt;
    FreeBattleRecordResult *record;
    s32 offset;
    s32 dest;
    u32 x;

    i      = 0;
    cnt    = 0;
    offset = 0;
    dest   = 0;
    do {
        record = (FreeBattleRecordResult *) ((u8 *) gGameData->save + offset);
        if (GET_BITS(record->bits_C, 28, 1)) {
            x = record->mapId;
            if ((x >= 0x32) && (x <= 0x5C)) {
                MIi_CpuCopy16(record, *(u8 **) (sFreeBattleState + 4) + dest, 0x14);
                FreeBattle_ComputeListRank(cnt, record->mapId);
                dest += 0x14;
                cnt += 1;
            }
        }
        i += 1;
        offset += 0x14;
    } while (i < 0x80);
    *(s32 *) (sFreeBattleState + 0x30) = cnt;
}
