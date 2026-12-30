#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK SaveSelect_SleepIfLidClosed();                      /* extern */
M2C_UNK SaveSelect_StepRandom();                      /* extern */
M2C_UNK SaveSelect_FrameHookStub();                      /* extern */
M2C_UNK SaveSelect_DrawMainByMode();                      /* extern */
M2C_UNK SaveSelect_DrawSubByMode();                      /* extern */
typedef struct {
    u32 a : 8;
    u32 b : 1;
    u32 r : 23;
} B_data_ov114_020e6128;
typedef struct {
    u8 pad[1300];
    B_data_ov114_020e6128 f;
} D_data_ov114_020e6128;
extern D_data_ov114_020e6128 data_ov114_020e6128;

void SaveSelect_RunFrame(void) {
    VBlankIntrWaitInGame();
    SaveSelect_FrameHookStub();
    *(u16 *) 0x04000304           = (u16) ((data_ov114_020e6128.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    SaveSelect_StepRandom();
    SaveSelect_SleepIfLidClosed();
    SaveSelect_DrawMainByMode();
    SaveSelect_DrawSubByMode();
}
