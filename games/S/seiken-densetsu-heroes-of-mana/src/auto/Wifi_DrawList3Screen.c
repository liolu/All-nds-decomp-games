#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_PushSpriteBand(s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_CaptureScreenToSprites(s32 *, s32, u32);
s32 Wifi_DrawScrollbar(s32 *);
s32 Wifi_DrawList3Items();
s32 Wifi_DrawTabHeader();
extern WifiList3 sWifiList3;
extern M2C_UNK sWifiList3Scrollbar;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov122_02061504;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02061504 f;
} D_data_ov122_02061504;
extern D_data_ov122_02061504 sWifiWork;

void Wifi_DrawList3Screen(void) {
    u32 isCaptured;

    Wifi_ClearOamBuffer();
    Wifi_DrawTabHeader();
    Wifi_DrawSprite(0xF4, 0x2C, Wifi_IsButtonHighlighted(0x1F) + 0x1B, 0);
    Wifi_DrawSprite(0xF4, 0xB4, Wifi_IsButtonHighlighted(0x20) + 0x1D, 0);
    if (sWifiList3.isScrolling != 0) {
        Wifi_PushSpriteBand(0, 0, 0);
        Wifi_PushSpriteBand(0, 0xA0, 0x100);
    }
    Wifi_DrawScrollbar(&sWifiList3Scrollbar);
    Wifi_DrawList3Items();
    Wifi_CopyMainOam(0, 0x400);
    isCaptured = sWifiWork.f.b;
    if (isCaptured == 0) {
        return;
    }
    sWifiWork.f.b = 0;
    Wifi_CaptureScreenToSprites((s32 *) (void *) &sWifiWork, *(s32 *) (void *) &sWifiWork.f, isCaptured);
}
