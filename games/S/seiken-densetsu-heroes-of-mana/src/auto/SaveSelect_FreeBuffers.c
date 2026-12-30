#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern M2C_UNK sSaveSelectWork[];

void SaveSelect_FreeBuffers(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        OS_FreeToHeap(0, -1, sSaveSelectWork[0x14A + i]);
    }
}
