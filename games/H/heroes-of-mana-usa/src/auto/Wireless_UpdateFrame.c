#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Wireless_SleepIfLidClosed();                      /* extern */
M2C_UNK Wireless_AdvanceRandom();                      /* extern */
M2C_UNK Wireless_CheckSoftResetKeys();                      /* extern */
M2C_UNK Wireless_DrawMainScreenByMode();                      /* extern */
M2C_UNK Wireless_DrawSubScreenByMode();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov121_020f6d40;
typedef struct {
    u8 pad[2632];
    B_data_ov121_020f6d40 f;
} D_data_ov121_020f6d40;
extern D_data_ov121_020f6d40 data_ov121_020f6d40;

void Wireless_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Wireless_CheckSoftResetKeys();
    *(u16 *) 0x04000304           = (u16) ((data_ov121_020f6d40.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    Wireless_AdvanceRandom();
    Wireless_SleepIfLidClosed();
    Wireless_DrawMainScreenByMode();
    Wireless_DrawSubScreenByMode();
}
