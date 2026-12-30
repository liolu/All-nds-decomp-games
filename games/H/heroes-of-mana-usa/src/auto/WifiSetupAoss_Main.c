/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupAoss_HandleInput(void);
void WifiSetupAoss_Update(void);
void WifiSetupAoss_CheckButtons(void);
s32 WifiSetupApp_PollAossClient(void);
void WifiSetupTask_Destroy(s32, s32);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupSound_Stop(void);
void WifiSetupDialog_Open(s32, s32, s32, s32, s32);
void WifiSetupSound_Play(s32);
void WifiSetupButtonBar_Lock(void);
extern s32 data_ov123_020e4624;
extern u8 data_ov123_020e461c;
extern u8 WifiSetupAoss_WaitFinish;
extern u8 WifiSetupAoss_WaitErrorDialog;

void WifiSetupAoss_Main(void) {
    s32 r;
    WifiSetupAoss_HandleInput();
    WifiSetupAoss_Update();
    WifiSetupAoss_CheckButtons();
    r = WifiSetupApp_PollAossClient();
    switch (r) {
        case 0:
            return;
        case 1: {
            s32 v = data_ov123_020e4624;
            if (v == 0) {
                return;
            }
            data_ov123_020e461c = 1;
            WifiSetupTask_Destroy(1, v);
            data_ov123_020e4624 = 0;
            WifiSetupApp_SetStateFunc(&WifiSetupAoss_WaitFinish);
            break;
        }
        case 2:
            if (data_ov123_020e4624 == 0) {
                return;
            }
            WifiSetupSound_Stop();
            WifiSetupDialog_Open(0xC, 1, 1, -1, 0);
            WifiSetupSound_Play(9);
            WifiSetupButtonBar_Lock();
            WifiSetupTask_Destroy(1, data_ov123_020e4624);
            data_ov123_020e4624 = 0;
            WifiSetupApp_SetStateFunc(&WifiSetupAoss_WaitErrorDialog);
            break;
    }
}
