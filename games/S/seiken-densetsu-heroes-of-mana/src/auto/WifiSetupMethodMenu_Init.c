/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern s8 sMethodMenuNextCursor;
extern s8 sMethodMenuExitFlag;
extern s8 sMethodMenuCursor;
extern s8 data_ov123_020d3a34[];
extern u8 data_ov123_020d3ab4[];
extern u8 data_ov123_020d3ab6[];
extern u8 data_ov123_020d3ab8[];
extern void WifiSetupMethodMenu_FadeIn(void);
u8 *WifiSetupConnections_GetEdit(void);
s32 WifiSetupApp_GetLanguage(void);
void WifiSetupMethodMenu_LoadGraphics(void);
void WifiSetupBackground_LoadSlotHeader(void);
s32 WifiSetupMessage_Show(s32, s32, s32);
void WifiSetupBanner_Show(s32);
s32 WifiSetupApp_HasOption(s32);
void WifiSetupCursor_ShowCorners(s32, s32, s32, s32);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupMethodMenu_Init(void) {
    u8 *st;
    s32 k, a, b, c, d, e;
    u8 *pa, *pb, *pc, *pd;
    st                  = WifiSetupConnections_GetEdit();
    sMethodMenuExitFlag = 0;
    if (sMethodMenuNextCursor == 0) {
        sMethodMenuNextCursor = 1;
    }
    if (WifiSetupApp_GetLanguage() != 0) {
        if (sMethodMenuCursor == 2) {
            sMethodMenuCursor = 0;
        }
        if (sMethodMenuNextCursor == 2) {
            sMethodMenuNextCursor = 1;
        }
    }
    WifiSetupMethodMenu_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    k = WifiSetupApp_GetLanguage();
    WifiSetupMessage_Show(0x32, data_ov123_020d3a34[k], st[0xf4] + 1);
    WifiSetupBanner_Show(1);
    WifiSetupCursor_ShowCorners(*(u16 *) (data_ov123_020d3ab4 + WifiSetupApp_HasOption(1) * 32 + sMethodMenuCursor * 8),
                                *(u16 *) (data_ov123_020d3ab8 + WifiSetupApp_HasOption(1) * 32 + sMethodMenuCursor * 8),
                                *(u16 *) (data_ov123_020d3ab6 + WifiSetupApp_HasOption(1) * 32 + sMethodMenuCursor * 8),
                                *(u16 *) (data_ov123_020d3ab8 + 2 + WifiSetupApp_HasOption(1) * 32 + sMethodMenuCursor * 8));
    WifiSetupApp_SetStateFunc(WifiSetupMethodMenu_FadeIn);
}
