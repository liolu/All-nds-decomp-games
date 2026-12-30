/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

void FS_Init(s32);
void GX_DispOff();
void GX_VBlankIntr(s32);
void RTC_Init(void);
void TP_Init(void);
void Sys_BootEmptyHook(void);
s32 OS_IsTickAvailable(void);
s32 OS_IsAlarmAvailable(void);
void OS_Terminate(void);
void DWC_BM_Init(void);
void WifiSetupArchive_Load(void);
void WifiSetupFade_Init(void);
void DWCi_HEAPlFree_(s32 *);
s32 WifiSetupHeap_AllocZeroed(s32, s32);
void DWCi_HEAPlInit(s32);
void DWCi_IPTlInit(void);
void DWCi_ITRlIntr(void);
void WifiSetup_SaveVramBanks(void);
void WifiSetupTask_SystemInit(void);
extern s32 sAppLaunchArg;

void WifiSetupApp_InitSystem(void) {
    s32 heapMem;
    u16 ime                        = *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = 0;
    GX_DispOff(0, ime);
    *(volatile s32 *) REG_DB_DISPCNT_ADDR &= ~0x10000;
    if (OS_IsTickAvailable() == 0) {
        OS_Terminate();
    }
    if (OS_IsAlarmAvailable() == 0) {
        OS_Terminate();
    }
    GX_VBlankIntr(0);
    Sys_BootEmptyHook();
    FS_Init(-1);
    TP_Init();
    RTC_Init();
    GX_DispOff();
    *(volatile s32 *) REG_DB_DISPCNT_ADDR &= ~0x10000;
    WifiSetup_SaveVramBanks();
    DWCi_HEAPlInit(sAppLaunchArg);
    DWCi_ITRlIntr();
    WifiSetupTask_SystemInit();
    WifiSetupArchive_Load();
    DWCi_IPTlInit();
    WifiSetupFade_Init();
    heapMem = WifiSetupHeap_AllocZeroed(0x700, 0x20);
    DWC_BM_Init();
    DWCi_HEAPlFree_(&heapMem);
}
