#include "m2c.h"
#include "ov120_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern FreeBattleState sFreeBattleState;

u32 FreeBattle_FreePreviewAnim(void) {
    u32 isLoaded;

    isLoaded = sFreeBattleState.previewLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sFreeBattleState.previewCells);
    OS_FreeToHeap(0, -1, sFreeBattleState.previewParts);
    OS_FreeToHeap(0, -1, sFreeBattleState.previewAnims);
    OS_FreeToHeap(0, -1, sFreeBattleState.previewFrames);
    sFreeBattleState.previewLoaded = 0;
    return (u32) &sFreeBattleState;
}
