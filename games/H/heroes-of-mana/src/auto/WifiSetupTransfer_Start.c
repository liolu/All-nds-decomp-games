/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 f0, f4, f8, fc, f10, f14;
    u8 f18;
} S;
void OS_Terminate(void);
u8 WifiSetupApp_GetLanguageCode(void);
s32 WifiSetupText_GetString(s32, s32);
s32 DWCi_MOVStartAdmitChild(void);
void DWCi_MOVInit(void *, S *);
u8 *WifiSetupHeap_AllocZeroed(s32, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern S sChildBinaryInfo;
extern u8 *sTransferWork;
extern s32 sMessageBank;
extern u8 WifiSetupTransfer_Task;
void WifiSetupTransfer_Start(s32 callback) {
    S moveInfo;
    u8 *work;

    work                      = WifiSetupHeap_AllocZeroed(0x1E2A4, 0x20);
    sTransferWork             = work;
    *(s32 *) (work + 0x1E298) = callback;
    sTransferWork[0x1E2A0]    = 0;
    sTransferWork[0x1E2A1]    = 0;
    moveInfo                  = sChildBinaryInfo;
    moveInfo.f4               = WifiSetupText_GetString(sMessageBank, 0);
    moveInfo.f8               = WifiSetupText_GetString(sMessageBank, 1);
    moveInfo.f18              = WifiSetupApp_GetLanguageCode();
    DWCi_MOVInit(sTransferWork, &moveInfo);
    if (DWCi_MOVStartAdmitChild() == 0) {
        OS_Terminate();
    }
    *(s32 *) (sTransferWork + 0x1E29C) = WifiSetupTask_Create(0, &WifiSetupTransfer_Task, 0, 0x78);
}
