/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u32 DWCi_MOV_WH_GetSystemState(void);
extern void DWCi_MOV_WH_ParentConnect(int, u16, u16);
extern void WifiSetupMove_StepDataShare(int, u16, void *);
extern void WifiSetupMove_ReceiveProgress(void);
extern int WifiSetupMove_GetChildDataKind(void);
void _DWCi_MOV_MovUserID(void) {
    switch (DWCi_MOV_WH_GetSystemState()) {
        case 1:
            DWCi_MOV_WH_ParentConnect(4, (u16) (sMoveWork->tgid + 1), sMoveWork->channel);
            return;
        case 4:
        case 5:
        case 6:
            WifiSetupMove_StepDataShare(0, sMoveWork->unk_200, sMoveWork->unk_AA4 + (sMoveWork->unk_200 % 16) * 64);
            WifiSetupMove_ReceiveProgress();
            if (sMoveWork->state == 0x1b) {
                return;
            }
            if (sMoveWork->unk_204 > 0x1e0) {
                sMoveWork->state = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x10 || WifiSetupMove_GetChildDataKind() == 0x20) {
                WifiSetupMove_GetChildDataKind();
                sMoveWork->state = 0xa;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x40) {
                sMoveWork->state = 0xb;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0xff) {
                sMoveWork->state = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x50) {
                sMoveWork->state = 0x15;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x60) {
                sMoveWork->state = 0x18;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x70) {
                sMoveWork->state = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0) {
                sMoveWork->state = 8;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0xbd) {
                sMoveWork->state = 9;
                return;
            }
            sMoveWork->state = 0x1f;
            return;
        default:
            return;
    }
}
