#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

void BGM_Fade(s32);
void GX_DispOn(void);
void GX_SetBankForLCDC(s32);
void OS_DisableIrqMask(s32);
void OS_EnableIrqMask(s32);
void OS_SetIrqFunction(s32, void *);
void TP_RequestAutoSamplingStopAsync(void);
void TP_WaitBusy(s32);
void VBlankIntrWaitInGame(void);
void Sys_LoadOverlayByIndex(s32);
void Sys_UnloadOverlayByIndex(s32);
void TP_RequestAutoSamplingStartAsync(s32, s32, s32, s32);
void TP_CheckBusy(s32);
void Wifi_Init(void);
void Wifi_Shutdown(void);
void Wifi_SetWhiteScreen(void);
void Wifi_ClearVideo(void);
void Wifi_FadeIn(s32, s32, s32);
void Wifi_FadeOut(s32, s32, s32);
void Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenWithFade(s32, s32);
void Wifi_ShowMessage(s32, s32);
s32 WifiSetupSystem_Create(void);
void WifiSetupSystem_DestroySlot18(void);
void WifiSetupSystem_RunUtility(void);
extern u8 VBlankIntr[];
extern s32 gDisplay;
extern WifiWork sWifiWork;

void Wifi_RunUtilitySettings(void) {
    s32 result;
    s32 powerBits;
    u16 old;

    powerBits = *(volatile u16 *) REG_POWCNT_ADDR & 0x20E;
    Sys_LoadOverlayByIndex(0x13);
    Wifi_Init();
    result = WifiSetupSystem_Create();
    switch (result) {
        case 3:
            Wifi_ShowMessage(0, 3);
            break;
        case 4:
            sWifiWork.bits_DE0 &= ~0x80;
            sWifiWork.mode = 0x3C;
            Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
            for (;;) {
                Wifi_UpdateMenuInput();
            }
    }
    BGM_Fade(1);
    Wifi_Shutdown();
    Wifi_ClearVideo();
    Wifi_SetWhiteScreen();
    Wifi_FadeIn(-0x10, 3, 1);
    TP_RequestAutoSamplingStopAsync();
    TP_WaitBusy(4);
    TP_CheckBusy(4);
    OS_DisableIrqMask(1);
    WifiSetupSystem_RunUtility();
    OS_SetIrqFunction(1, VBlankIntr);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(0x40000);
    old                            = *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = 1;
    GX_SetBankForLCDC(0x1FF);
    Wifi_SetWhiteScreen();
    VBlankIntrWaitInGame();
    GX_DispOn();
    *(volatile u32 *) REG_DB_DISPCNT_ADDR |= 0x10000;
    *(volatile u16 *) REG_POWCNT_ADDR = (*(volatile u16 *) REG_POWCNT_ADDR & 0xFFFFFDF1) | powerBits;
    Wifi_FadeOut(-0x10, 3, 1);
    Wifi_ClearVideo();
    TP_RequestAutoSamplingStartAsync(0, 4, gDisplay, 5);
    TP_WaitBusy(2);
    TP_CheckBusy(2);
    WifiSetupSystem_DestroySlot18();
    Sys_UnloadOverlayByIndex(0x13);
    BGM_Fade(0);
}
