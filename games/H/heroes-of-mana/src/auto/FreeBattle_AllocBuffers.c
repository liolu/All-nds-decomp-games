#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleState sFreeBattleState;
s32 OS_AllocFromHeap(u32 a, s32 b, s32 c);
void OS_FreeToHeap(u32 a, s32 b, void *c);

s32 FreeBattle_AllocBuffers(void) {
    s32 i;
    s32 j;
    s32 failures;
    s32 buffer;

    i = 0;
    do {
        buffer                            = OS_AllocFromHeap(0, -1, 0x800);
        sFreeBattleWork.screenMaps_arr[i] = buffer;
        i += 1;
    } while (i < 0xB);

    failures = 0;
    i        = 0;
    do {
        buffer = sFreeBattleWork.screenMaps_arr[i];
        i += 1;
        if (buffer == 0) {
            failures += 1;
        }
    } while (i < 0xB);

    if (failures != 0) {
        j = 0;
        do {
            buffer = sFreeBattleWork.screenMaps_arr[j];
            if (buffer != 0) {
                OS_FreeToHeap(0, -1, (void *) buffer);
            }
            j += 1;
        } while (j < 0xB);
        return 0;
    }

    sFreeBattleState.records   = (u8 *) OS_AllocFromHeap(0, -1, 0xA00);
    sFreeBattleState.listRanks = (u8 *) OS_AllocFromHeap(0, -1, 0x600);
    sFreeBattleState.rankEntry = (FreeBattleRankReward *) OS_AllocFromHeap(0, -1, 0x14);
    sFreeBattleState.result    = (FreeBattleRankResult *) OS_AllocFromHeap(0, -1, 0xC);
    return 1;
}
