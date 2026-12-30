/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern s8 data_ov123_020e4698;
extern s8 data_ov123_020e46a0;
extern s8 data_ov123_020e469c;
extern s8 data_ov123_020d81b4[];
extern u8 data_ov123_020d8234[];
extern u8 data_ov123_020d8236[];
extern u8 data_ov123_020d8238[];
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
    data_ov123_020e46a0 = 0;
    if (data_ov123_020e4698 == 0) {
        data_ov123_020e4698 = 1;
    }
    if (WifiSetupApp_GetLanguage() != 0) {
        if (data_ov123_020e469c == 2) {
            data_ov123_020e469c = 0;
        }
        if (data_ov123_020e4698 == 2) {
            data_ov123_020e4698 = 1;
        }
    }
    WifiSetupMethodMenu_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    k = WifiSetupApp_GetLanguage();
    WifiSetupMessage_Show(0x32, data_ov123_020d81b4[k], st[0xf4] + 1);
    WifiSetupBanner_Show(1);
    WifiSetupCursor_ShowCorners(*(u16 *) (data_ov123_020d8234 + WifiSetupApp_HasOption(1) * 32 + data_ov123_020e469c * 8),
                                *(u16 *) (data_ov123_020d8238 + WifiSetupApp_HasOption(1) * 32 + data_ov123_020e469c * 8),
                                *(u16 *) (data_ov123_020d8236 + WifiSetupApp_HasOption(1) * 32 + data_ov123_020e469c * 8),
                                *(u16 *) (data_ov123_020d8238 + 2 + WifiSetupApp_HasOption(1) * 32 + data_ov123_020e469c * 8));
    WifiSetupApp_SetStateFunc(WifiSetupMethodMenu_FadeIn);
}
