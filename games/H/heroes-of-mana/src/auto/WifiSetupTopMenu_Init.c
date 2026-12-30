/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupTopMenu_LoadGraphics(void);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupMessage_Show(s32, s32, s32);
void WifiSetupStepBanner_Load(s32);
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupTopMenu_FadeIn(void);
extern u8 data_ov123_020e4600;
extern u16 data_ov123_020d7e10[];

void WifiSetupTopMenu_Init(void) {
    s32 i;

    WifiSetupTopMenu_LoadGraphics();
    WifiSetupBackground_LoadHeader(0);
    WifiSetupMessage_Show(0x2E, -1, 0);
    WifiSetupStepBanner_Load(4);
    i = data_ov123_020e4600;
    WifiSetupCursor_ShowCorners(data_ov123_020d7e10[i * 4], data_ov123_020d7e10[i * 4 + 2], data_ov123_020d7e10[i * 4 + 1],
                                data_ov123_020d7e10[i * 4 + 3]);
    WifiSetupApp_SetStateFunc(WifiSetupTopMenu_FadeIn);
}
