#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Wifi_SleepIfLidClosed();                      /* extern */
M2C_UNK Wifi_AdvanceRandom();                      /* extern */
M2C_UNK Wifi_DrawMainScreenByMode();                      /* extern */
M2C_UNK Wifi_DrawSubScreenByMode();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov122_02065604;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02065604 f;
} D_data_ov122_02065604;
extern D_data_ov122_02065604 data_ov122_02065604;

void Wifi_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    *(u16 *) 0x04000304           = (u16) ((data_ov122_02065604.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov122_02065604.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov122_02065604.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov122_02065604.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov122_02065604.f.b << 24);
    Wifi_AdvanceRandom();
    Wifi_SleepIfLidClosed();
    Wifi_DrawMainScreenByMode();
    Wifi_DrawSubScreenByMode();
}
