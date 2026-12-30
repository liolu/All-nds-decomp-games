#include "m2c.h"
#include "ov113_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern TitleState sTitleState;

typedef struct TitleBuffers {
    u8 unk_0[0x418];
    s32 screenBuffers[4];
} TitleBuffers;

u32 Title_FreeBuffers(void) {
    s32 i;
    u32 loaded;

    for (i = 0; i < 4; i++) {
        OS_FreeToHeap(0, -1, (*(TitleBuffers *) &sTitleWork).screenBuffers[i]);
    }
    loaded = sTitleState.unk_414_12;
    if (loaded == 0) {
        return loaded;
    }
    OS_FreeToHeap(0, -1, sTitleState.animTable);
    OS_FreeToHeap(0, -1, sTitleState.animTable2);
    OS_FreeToHeap(0, -1, sTitleState.animTable3);
    OS_FreeToHeap(0, -1, sTitleState.animTable4);
    sTitleState.unk_414_12 = 0;
    return (u32) &sTitleState;
}
