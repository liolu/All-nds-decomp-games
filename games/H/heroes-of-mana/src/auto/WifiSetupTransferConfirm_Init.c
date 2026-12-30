/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32 *, s32);
s32 MIi_CpuCopy16(void *, s32 *, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
void *WifiSetupTransfer_GetChildUser();
s32 WifiSetupTransfer_SetCallback(s32 *);
s32 WifiSetupTransferConfirm_LoadGraphics();
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
s32 WifiSetupFont_MarkDirty(s32);
s32 DWCi_FNTlDraw(s32, u16, u16, s32, s32, s32, s32, s32 *);
s32 DWCi_FNTlFormBgEx(s32, s32);
extern M2C_UNK data_ov123_020d7eb0;
extern s8 sTransferConfirmEvent;
extern s8 sTransferConfirmChoice;
extern s32 WifiSetupTransferConfirm_OnTransferEvent;
extern s32 WifiSetupTransferConfirm_FadeIn;

void WifiSetupTransferConfirm_Init(void) {
    u8 nickname[24];
    s32 textForm;
    void *childUser;

    childUser              = WifiSetupTransfer_GetChildUser();
    textForm               = DWCi_FNTlFormBgEx(0, 0);
    sTransferConfirmChoice = 0;
    sTransferConfirmEvent  = 0;
    WifiSetupTransferConfirm_LoadGraphics();
    MIi_CpuClear16(0, (void *) nickname, 0x16);
    MIi_CpuCopy16(childUser + 2, (void *) nickname, M2C_FIELD(childUser, u8 *, 1) * 2);
    DWCi_FNTlDraw(textForm, M2C_FIELD(&data_ov123_020d7eb0, u16 *, 0), M2C_FIELD(&data_ov123_020d7eb0, u16 *, 2),
                  M2C_FIELD(&data_ov123_020d7eb0, u16 *, 4) - M2C_FIELD(&data_ov123_020d7eb0, u16 *, 0),
                  M2C_FIELD(&data_ov123_020d7eb0, u16 *, 6) - M2C_FIELD(&data_ov123_020d7eb0, u16 *, 2), 2, 0x480,
                  (void *) nickname);
    WifiSetupFont_MarkDirty(textForm);
    WifiSetupTransfer_SetCallback(&WifiSetupTransferConfirm_OnTransferEvent);
    WifiSetupDialog_Open(0x1D, 4, 0, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_FadeIn);
}
