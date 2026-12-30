#include "m2c.h"
typedef struct S {
    s32 a;
    u8 pad[0xdd8];
    u32 f;
} S;
extern S data_ov122_02065604;
void Wifi_ClearTextArea(int, int, int, int, int, int);
void Wifi_DrawBgMessage(int, int, int, int, int, int);
void WifiSetupSystem_DisconnectBlocking(void);
void Wifi_UpdateFrame(void);
void Wifi_ShowSaveError(void) {
    int z;
    data_ov122_02065604.a = 0x300;
    z                     = 0;
    Wifi_ClearTextArea(2, 8, 0x1c, 6, z, z);
    Wifi_DrawBgMessage(2, 8, 0x3d, z, z, z);
    WifiSetupSystem_DisconnectBlocking();
    while (1) {
        data_ov122_02065604.f &= ~0x8000000;
        Wifi_UpdateFrame();
    }
}
