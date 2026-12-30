#include "m2c.h"

M2C_UNK OS_FreeToHeap(s32, M2C_UNK, s32);           /* extern */
M2C_UNK Wifi_FreePreviewAnim();                      /* extern */
M2C_UNK Wifi_FreeCommonSpriteData();                      /* extern */
extern s32 data_ov122_0205ea20;

typedef struct {
    u8 pad[0xDF4];
    s32 arr[14];
} Data65604;

extern Data65604 data_ov122_02061504;

void Wifi_FreeBuffers(void) {
    s32 i;

    Wifi_FreePreviewAnim();
    Wifi_FreeCommonSpriteData();
    OS_FreeToHeap(0, -1, data_ov122_0205ea20);
    for (i = 0; i < 0xE; i++) {
        OS_FreeToHeap(0, -1, data_ov122_02061504.arr[i]);
    }
}
