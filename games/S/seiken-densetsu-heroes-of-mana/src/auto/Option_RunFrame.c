#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Option_SleepIfLidClosed();                      /* extern */
M2C_UNK Option_StepRandom();                      /* extern */
M2C_UNK Option_FrameHookStub();                      /* extern */
M2C_UNK Option_DrawSubByPage();                      /* extern */
M2C_UNK Option_DrawMainByPage();                      /* extern */
typedef struct {
    u32 a : 16;
    u32 b : 1;
    u32 r : 15;
} B_data_ov115_020e4220;
typedef struct {
    u8 pad[2140];
    B_data_ov115_020e4220 f;
} D_data_ov115_020e4220;
extern D_data_ov115_020e4220 data_ov115_020e4220;

void Option_RunFrame(void) {
    VBlankIntrWaitInGame();
    Option_FrameHookStub();
    *(u16 *) 0x04000304           = (u16) ((data_ov115_020e4220.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    Option_StepRandom();
    Option_SleepIfLidClosed();
    Option_DrawMainByPage();
    Option_DrawSubByPage();
}
