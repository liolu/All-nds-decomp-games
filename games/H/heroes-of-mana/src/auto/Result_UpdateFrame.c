#include "m2c.h"
void VBlankIntrWaitInGame(void);
void Result_FrameHookStub(void);
void Result_StepRandom(void);
void Result_SleepIfLidClosed(void);
void Result_DrawActivePage(void);
void Result_UpdateActivePage(void);
typedef struct {
    u32 lo : 16;
    u32 b16 : 1;
    u32 hi : 15;
} Fl;
typedef struct {
    u8 pad[0x9a8];
    Fl f;
} D;
extern D data_ov116_020e71a8;
void Result_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Result_FrameHookStub();
    *(u16 *) 0x4000304 = (data_ov116_020e71a8.f.b16 << 15) | (*(u16 *) 0x4000304 & ~0x8000);
    Result_StepRandom();
    Result_SleepIfLidClosed();
    Result_DrawActivePage();
    Result_UpdateActivePage();
}
