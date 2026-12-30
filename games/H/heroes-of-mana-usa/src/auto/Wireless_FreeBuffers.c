#include "m2c.h"

M2C_UNK OS_FreeToHeap(s32, M2C_UNK, s32);           /* extern */
M2C_UNK Wireless_FreeSpriteData();                      /* extern */
extern M2C_UNK data_ov121_020f5b60[];
extern M2C_UNK data_ov121_020f6d40[];

void Wireless_FreeBuffers(void) {
    s32 i;

    Wireless_FreeSpriteData();
    OS_FreeToHeap(0, -1, data_ov121_020f5b60[1]);
    for (i = 0; i < 0xB; i++) {
        OS_FreeToHeap(0, -1, data_ov121_020f6d40[0x294 + i]);
    }
}
