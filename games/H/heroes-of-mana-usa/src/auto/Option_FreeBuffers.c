#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern M2C_UNK sOptionWork[];

void Option_FreeBuffers(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        OS_FreeToHeap(0, -1, sOptionWork[0x218 + i]);
    }
}
