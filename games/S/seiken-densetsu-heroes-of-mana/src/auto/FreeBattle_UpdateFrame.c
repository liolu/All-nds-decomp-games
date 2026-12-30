#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK FreeBattle_SleepIfLidClosed();                      /* extern */
M2C_UNK FreeBattle_AdvanceRandom();                      /* extern */
M2C_UNK FreeBattle_EmptyFrameHook();                      /* extern */
M2C_UNK FreeBattle_DrawMainScreenByMode();                      /* extern */
M2C_UNK FreeBattle_DrawSubScreenByMode();                      /* extern */
typedef struct {
    u32 a : 16;
    u32 b : 1;
    u32 r : 15;
} B_data_ov120_020ef63c;
typedef struct {
    u8 pad[2580];
    B_data_ov120_020ef63c f;
} D_data_ov120_020ef63c;
extern D_data_ov120_020ef63c data_ov120_020ef63c;

void FreeBattle_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    FreeBattle_EmptyFrameHook();
    *(u16 *) 0x04000304           = (u16) ((data_ov120_020ef63c.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov120_020ef63c.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov120_020ef63c.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov120_020ef63c.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov120_020ef63c.f.b << 24);
    FreeBattle_AdvanceRandom();
    FreeBattle_SleepIfLidClosed();
    FreeBattle_DrawMainScreenByMode();
    FreeBattle_DrawSubScreenByMode();
}
