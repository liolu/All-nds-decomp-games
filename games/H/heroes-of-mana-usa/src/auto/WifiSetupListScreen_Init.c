/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad0[0xc];
    s32 fc;
    u8 pad1[0x3c - 0x10];
    s32 f3c;
    u8 pad2[0x51 - 0x40];
    s8 f51;
} G;

void WifiSetupMessage_Show(s32, s32, s32);
void WifiSetupBanner_Show(s32);
void WifiSetupBackground_LoadSlotHeader(void);
void WifiSetupApp_GetScreenArgs(s32 *, s32);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupListScreen_ShowCursor(void);
void WifiSetupListScreen_DrawRows(void);
void WifiSetupListScreen_CreateRowObjects(void);
void WifiSetupListScreen_CreateScrollBar(void);
void WifiSetupListScreen_LoadGraphics(void);
s8 WifiSetupApScan_GetList(G *);
s32 DWCi_FNTlFormBgEx(s32, s32);
G *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern s8 data_ov123_020e462c;
extern s16 data_ov123_020e4630;
extern G *data_ov123_020e4634;
extern void WifiSetupListScreen_ScrollBgTask(void);
extern void WifiSetupListScreen_FadeIn(void);

void WifiSetupListScreen_Init(void) {
    s32 sp0;
    data_ov123_020e4634 = WifiSetupHeap_Alloc(0x5c, 4);
    WifiSetupApp_GetScreenArgs(&sp0, 0);
    if (sp0 == 0) {
        data_ov123_020e462c = 0;
        data_ov123_020e4630 = 0;
    }
    data_ov123_020e4634->f51 = WifiSetupApScan_GetList(data_ov123_020e4634);
    WifiSetupListScreen_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupMessage_Show(0x34, -1, 0);
    WifiSetupBanner_Show(2);
    WifiSetupListScreen_CreateScrollBar();
    WifiSetupListScreen_CreateRowObjects();
    data_ov123_020e4634->fc  = DWCi_FNTlFormBgEx(0, 0);
    data_ov123_020e4634->f3c = WifiSetupTask_Create(1, WifiSetupListScreen_ScrollBgTask, 0, 0x6e);
    WifiSetupListScreen_DrawRows();
    WifiSetupListScreen_ShowCursor();
    WifiSetupApp_SetStateFunc(WifiSetupListScreen_FadeIn);
}
