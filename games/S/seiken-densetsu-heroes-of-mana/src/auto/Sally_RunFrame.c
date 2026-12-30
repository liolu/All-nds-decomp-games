#include "m2c.h"
typedef struct {
    u8 pad[0x488];
    u32 a : 1;
    u32 a1 : 31;
    u32 b0 : 17;
    u32 b : 1;
    u32 b1 : 14;
} D;
typedef struct {
    u16 p : 15;
    u16 on : 1;
} R;
typedef struct {
    u8 pad[0x10];
    u32 f : 1;
    u32 f1 : 31;
} G;
extern D data_ov112_020e7668;
extern G *data_ov000_0204d468;
extern s32 data_ov112_020e9e90[2];
void VBlankIntrWaitInGame(void);
void Sally_FrameHookStub(void);
void Sally_StepRandom(void);
void Sally_CheckLidSleep(void);
void Sally_RedrawMainScreen(void);
void Sally_DrawUnitStatusScreen(void);
s32 CallTrsForLoop(void);
void Sally_RunFrame(void) {
    VBlankIntrWaitInGame();
    Sally_FrameHookStub();
    *(volatile u16 *) 0x4000304 = (data_ov112_020e7668.a << 15) | (*(volatile u16 *) 0x4000304 & ~0x8000);
    *(volatile u32 *) 0x4000018 = (data_ov112_020e7668.a << 24) & 0x1ff0000;
    *(volatile u32 *) 0x400001c = (data_ov112_020e7668.a << 24) & 0x1ff0000;
    *(volatile u32 *) 0x4001018 = (data_ov112_020e7668.a << 24) & 0x1ff0000;
    *(volatile u32 *) 0x400101c = (data_ov112_020e7668.a << 24) & 0x1ff0000;
    Sally_StepRandom();
    Sally_CheckLidSleep();
    Sally_RedrawMainScreen();
    Sally_DrawUnitStatusScreen();
    if (data_ov112_020e7668.b != 0) {
        if (data_ov112_020e9e90[1] != 0) {
            data_ov112_020e9e90[0] = 1;
        }
        if (data_ov000_0204d468->f != 0) {
            data_ov112_020e9e90[0] = 1;
        }
        if (CallTrsForLoop() == 0) {
            data_ov112_020e9e90[0] = 1;
        }
    }
}
