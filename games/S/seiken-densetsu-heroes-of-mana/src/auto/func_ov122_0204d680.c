#include "m2c.h"

void BGM_Fade(s32);
void GX_DispOn(void);
void GX_SetBankForLCDC(s32);
void OS_DisableIrqMask(s32);
void OS_EnableIrqMask(s32);
void OS_SetIrqFunction(s32, void *);
void TP_RequestAutoSamplingStopAsync(void);
void TP_WaitBusy(s32);
void VBlankIntrWaitInGame(void);
void func_02000f44(s32);
void func_02000f78(s32);
void func_020165e8(s32, s32, s32, s32);
void func_020160ac(s32);
void func_ov122_0204d5ec(void);
void func_ov122_0204d614(void);
void func_ov122_0204d624(void);
void func_ov122_0204e8e4(void);
void func_ov122_020515dc(s32, s32, s32);
void func_ov122_020516a0(s32, s32, s32);
void func_ov122_02051a10(void);
void func_ov122_02058d84(s32, s32);
void func_ov122_02059a18(s32, s32);
s32 func_ov123_020ce6e8(void);
void func_ov123_020ce784(void);
void func_ov123_020ce834(void);
extern u8 VBlankIntr[];
extern s32 data_ov000_0204d46c;
typedef struct S {
    u8 pad[0xDE0];
    s32 fDE0;
    u8 pad2[0xE34 - 0xDE4];
    s32 fE34;
} S;
extern S data_ov122_02061504;

void func_ov122_0204d680(void) {
    s32 temp_r0;
    s32 temp_r4;
    u16 old;

    temp_r4 = *(volatile u16 *) 0x04000304 & 0x20E;
    func_02000f44(0x13);
    func_ov122_0204d5ec();
    temp_r0 = func_ov123_020ce6e8();
    switch (temp_r0) {
        case 3:
            func_ov122_02059a18(0, 3);
            break;
        case 4:
            data_ov122_02061504.fDE0 &= ~0x80;
            data_ov122_02061504.fE34 = 0x3C;
            func_ov122_02058d84(0x100000, 0x80000000);
            for (;;) {
                func_ov122_02051a10();
            }
    }
    BGM_Fade(1);
    func_ov122_0204d614();
    func_ov122_0204e8e4();
    func_ov122_0204d624();
    func_ov122_020515dc(-0x10, 3, 1);
    TP_RequestAutoSamplingStopAsync();
    TP_WaitBusy(4);
    func_020160ac(4);
    OS_DisableIrqMask(1);
    func_ov123_020ce834();
    OS_SetIrqFunction(1, VBlankIntr);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(0x40000);
    old                          = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 1;
    GX_SetBankForLCDC(0x1FF);
    func_ov122_0204d624();
    VBlankIntrWaitInGame();
    GX_DispOn();
    *(volatile u32 *) 0x04001000 |= 0x10000;
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & 0xFFFFFDF1) | temp_r4;
    func_ov122_020516a0(-0x10, 3, 1);
    func_ov122_0204e8e4();
    func_020165e8(0, 4, data_ov000_0204d46c, 5);
    TP_WaitBusy(2);
    func_020160ac(2);
    func_ov123_020ce784();
    func_02000f78(0x13);
    BGM_Fade(0);
}
