#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_PushSpriteBand(s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_CaptureScreenToSprites(s32 *, s32, u32);
s32 Wifi_DrawScrollbar(s32 *);
s32 Wifi_DrawList4Items();
s32 Wifi_DrawTabHeader();
extern WifiList4 sWifiList4;
extern M2C_UNK sWifiList4Scrollbar;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov122_02065604;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02065604 f;
} D_data_ov122_02065604;
extern D_data_ov122_02065604 sWifiWork;

void Wifi_DrawList4Screen(void) {
    u32 isCaptured;

    Wifi_ClearOamBuffer();
    Wifi_DrawTabHeader();
    Wifi_DrawSprite(0xF4, 0x2C, Wifi_IsButtonHighlighted(0x26) + 0x1B, 0);
    Wifi_DrawSprite(0xF4, 0xB4, Wifi_IsButtonHighlighted(0x27) + 0x1D, 0);
    if (sWifiList4.isScrolling != 0) {
        Wifi_PushSpriteBand(0, 0, 0);
        Wifi_PushSpriteBand(0, 0xA0, 0x100);
    }
    Wifi_DrawScrollbar(&sWifiList4Scrollbar);
    Wifi_DrawList4Items();
    Wifi_CopyMainOam(0, 0x400);
    isCaptured = sWifiWork.f.b;
    if (isCaptured == 0) {
        return;
    }
    sWifiWork.f.b = 0;
    Wifi_CaptureScreenToSprites((s32 *) (void *) &sWifiWork, *(s32 *) (void *) &sWifiWork.f, isCaptured);
}
