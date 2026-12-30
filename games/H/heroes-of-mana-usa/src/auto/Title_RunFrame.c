#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Title_SleepIfLidClosed();                      /* extern */
M2C_UNK Title_StepRandom();                      /* extern */
M2C_UNK Title_FrameHookStub();                      /* extern */
M2C_UNK Title_UpdateSubScreenByMode();                      /* extern */
M2C_UNK Title_DrawMenuByMode();                      /* extern */
typedef struct {
    u32 a : 9;
    u32 b : 1;
    u32 r : 22;
} B_data_ov113_020e4924;
typedef struct {
    u8 pad[1040];
    B_data_ov113_020e4924 f;
} D_data_ov113_020e4924;
extern D_data_ov113_020e4924 data_ov113_020e4924;

void Title_RunFrame(void) {
    VBlankIntrWaitInGame();
    Title_FrameHookStub();
    *(u16 *) 0x04000304           = (u16) ((data_ov113_020e4924.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    Title_StepRandom();
    Title_SleepIfLidClosed();
    Title_UpdateSubScreenByMode();
    Title_DrawMenuByMode();
}
