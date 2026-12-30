#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 Wireless_FreeSpriteData();
extern M2C_UNK sWirelessState[];
extern M2C_UNK sWirelessWork[];

void Wireless_FreeBuffers(void) {
    s32 i;

    Wireless_FreeSpriteData();
    OS_FreeToHeap(0, -1, sWirelessState[1]);
    for (i = 0; i < 0xB; i++) {
        OS_FreeToHeap(0, -1, sWirelessWork[0x294 + i]);
    }
}
