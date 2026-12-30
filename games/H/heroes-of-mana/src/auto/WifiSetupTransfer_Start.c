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
extern S data_ov123_020ddab0;
extern u8 *data_ov123_020e45f4;
extern s32 data_ov123_020e45fc;
extern u8 WifiSetupTransfer_Task;
void WifiSetupTransfer_Start(s32 arg0) {
    S s;
    u8 *r;

    r                            = WifiSetupHeap_AllocZeroed(0x1E2A4, 0x20);
    data_ov123_020e45f4          = r;
    *(s32 *) (r + 0x1E298)       = arg0;
    data_ov123_020e45f4[0x1E2A0] = 0;
    data_ov123_020e45f4[0x1E2A1] = 0;
    s                            = data_ov123_020ddab0;
    s.f4                         = WifiSetupText_GetString(data_ov123_020e45fc, 0);
    s.f8                         = WifiSetupText_GetString(data_ov123_020e45fc, 1);
    s.f18                        = WifiSetupApp_GetLanguageCode();
    DWCi_MOVInit(data_ov123_020e45f4, &s);
    if (DWCi_MOVStartAdmitChild() == 0) {
        OS_Terminate();
    }
    *(s32 *) (data_ov123_020e45f4 + 0x1E29C) = WifiSetupTask_Create(0, &WifiSetupTransfer_Task, 0, 0x78);
}
