#include "m2c.h"
#include "ov120_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 FreeBattle_FreePreviewAnim();
extern FreeBattleState sFreeBattleState;

void FreeBattle_FreeBuffers(void) {
    s32 i;

    FreeBattle_FreePreviewAnim();
    OS_FreeToHeap(0, -1, sFreeBattleState.listRanks);
    OS_FreeToHeap(0, -1, sFreeBattleState.records);
    OS_FreeToHeap(0, -1, sFreeBattleState.result);
    OS_FreeToHeap(0, -1, sFreeBattleState.rankEntry);
    for (i = 0; i < 0xB; i++) {
        OS_FreeToHeap(0, -1, sFreeBattleWork.screenMaps_arr[i]);
    }
}
