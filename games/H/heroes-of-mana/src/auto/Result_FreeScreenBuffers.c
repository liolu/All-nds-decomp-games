#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern M2C_UNK sResultWork[];

void Result_FreeScreenBuffers(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        OS_FreeToHeap(0, -1, sResultWork[0x164 + i]);
    }
}
