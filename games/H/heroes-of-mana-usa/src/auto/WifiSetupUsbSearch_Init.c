/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Own {
    u8 color;
    u8 pad1;
    u8 month, day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} Own;
extern u8 data_ov123_020e4698;
void WifiSetupUsbSearch_LoadBg(void);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupBanner_Show(s32);
void OS_GetOwnerInfo(Own *);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void WifiSetup_PrintMessageWithText(void *, s32);
void WifiSetupBusyIcon_Create(s32);
void WifiSetupUsbScan_Init(void (*)(void));
void WifiSetupSound_Play(s32);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupUsbSearch_OnResult(void);
void WifiSetupUsbSearch_StartFadeIn(void);

void WifiSetupUsbSearch_Init(void) {
    u16 name[11];
    Own own;
    data_ov123_020e4698 = 0;
    WifiSetupUsbSearch_LoadBg();
    WifiSetupBackground_LoadHeader(8);
    WifiSetupBanner_Show(2);
    OS_GetOwnerInfo(&own);
    MIi_CpuClear16(0, name, 0x16);
    MIi_CpuCopy16(own.nick, name, own.nickLen * 2);
    WifiSetup_PrintMessageWithText(name, 0x28);
    WifiSetupBusyIcon_Create(0);
    WifiSetupUsbScan_Init(WifiSetupUsbSearch_OnResult);
    WifiSetupSound_Play(0xb);
    WifiSetupApp_SetStateFunc(WifiSetupUsbSearch_StartFadeIn);
}
