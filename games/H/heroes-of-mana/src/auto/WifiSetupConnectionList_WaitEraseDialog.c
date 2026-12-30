/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void WifiSetupConnectionList_WaitEraseDialogClosed(void);

s8 WifiSetupDialog_GetSelected(void);
void WifiSetupSound_Play(s32);
void WifiSetupNet_EraseSlot(s32);
s32 WifiSetupOamBlock_GetOam(s32, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(s32, s32, u16, u16);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupOam_Delete(s32);
void WifiSetupDialog_Close(void);
void WifiSetupApp_SetStateFunc(void (*)(void));

void WifiSetupConnectionList_WaitEraseDialog(void) {
    s32 i = data_ov123_020e4690 - 4;

    switch (WifiSetupDialog_GetSelected()) {
        case 1:
            WifiSetupSound_Play(0xE);
            WifiSetupNet_EraseSlot(i);
            WifiSetupOamTemplate_Copy(0, data_ov123_020d80fc[3], WifiSetupOamBlock_GetOam(data_ov123_020e4694[i + 1], 0));
            WifiSetupOamBlock_SetPosition(data_ov123_020e4694[i + 1], -1, data_ov123_020d8128[i].x, data_ov123_020d8128[i].y);
            WifiSetupOamBlock_SetPriority(data_ov123_020e4694[i + 1], -1, 3);
            WifiSetupOam_Delete(data_ov123_020e4694[i + 4]);
            data_ov123_020e4694[i + 4] = 0;
            break;
        case 0:
            WifiSetupSound_Play(7);
            WifiSetupOamTemplate_Copy(0, 0x11, WifiSetupOamBlock_GetOam(data_ov123_020e4694[i + 4], 0));
            WifiSetupOamBlock_SetPosition(data_ov123_020e4694[i + 4], -1, data_ov123_020d8128[(u32) (i + 3)].x,
                                          data_ov123_020d8128[(u32) (i + 3)].y);
            WifiSetupOamBlock_SetPriority(data_ov123_020e4694[i + 4], -1, 3);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(WifiSetupConnectionList_WaitEraseDialogClosed);
}
