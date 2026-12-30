/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOVStartAdmitChild(void);
void _DWCi_MOVSearchChannel(void);
void _DWCi_MOVStartWaitChild(void);
void _DWCi_MOV_WaitandDownloadandBoot_Child(void);
void _DWCi_MOV_ReadyMovUserID(void);
void _DWCi_MOV_MovUserID(void);
void WifiSetup_EnterState12(void);
s32 _DWCi_MOVEnd(void);
void MB_EndToIdle(void);
s32 DWCi_MOV_WH_GetSystemState(void);
s32 DWCi_MOV_WH_End(void);
void DWCi_MOV_WH_Finalize(void);

void DWCi_MOVFramework(void) {
    switch (sMoveWork->state) {
        case 1:
            if (sMoveWork->result == 1) {
                sMoveWork->result = 0;
                DWCi_MOVStartAdmitChild();
                return;
            }
            if (sMoveWork->result != 2) {
                return;
            }
            sMoveWork->result = 0;
            sMoveWork->state  = 0x22;
            return;
        case 2:
            _DWCi_MOVSearchChannel();
            return;
        case 3:
            _DWCi_MOVStartWaitChild();
            sMoveWork->state = 4;
            return;
        case 4:
            sMoveWork->frameCount += 1;
            _DWCi_MOV_WaitandDownloadandBoot_Child();
            return;
        case 5:
        case 6:
            _DWCi_MOV_WaitandDownloadandBoot_Child();
            return;
        case 7:
            _DWCi_MOV_ReadyMovUserID();
            return;
        case 8:
        case 9:
        case 10:
            _DWCi_MOV_MovUserID();
            return;
        case 11:
            WifiSetup_EnterState12();
            return;
        case 16:
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x11;
            return;
        case 17:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            _DWCi_MOVEnd();
            return;
        case 18:
            MB_EndToIdle();
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x16;
            return;
        case 19:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            if (DWCi_MOV_WH_GetSystemState() != 1) {
                return;
            }
            DWCi_MOV_WH_End();
            sMoveWork->state = 0x14;
            return;
        case 21:
            DWCi_MOV_WH_Finalize();
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x16;
            return;
        case 22:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            if (DWCi_MOV_WH_GetSystemState() != 1) {
                return;
            }
            DWCi_MOV_WH_End();
            sMoveWork->state = 0x17;
            return;
        case 24:
            DWCi_MOV_WH_Finalize();
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x19;
            return;
        case 25:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            if (DWCi_MOV_WH_GetSystemState() != 1) {
                return;
            }
            DWCi_MOV_WH_End();
            sMoveWork->state = 0x1A;
            return;
        case 27:
            DWCi_MOV_WH_Finalize();
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x1C;
            return;
        case 28:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            if (DWCi_MOV_WH_GetSystemState() == 1) {
                DWCi_MOV_WH_End();
                sMoveWork->state = 0x1D;
                return;
            }
            if (sMoveWork->unk_A9C % 30 != 1) {
                return;
            }
            if (sMoveWork->unk_A9C <= 0x37) {
                return;
            }
            DWCi_MOV_WH_Finalize();
            return;
        case 32:
            DWCi_MOV_WH_Finalize();
            sMoveWork->unk_A9C = 0;
            sMoveWork->state   = 0x21;
            return;
        case 33:
            if (sMoveWork->unk_A9C++ <= 0x1E) {
                return;
            }
            if (DWCi_MOV_WH_GetSystemState() != 1) {
                return;
            }
            DWCi_MOV_WH_End();
            sMoveWork->state = 0x22;
            return;
        case 30:
            DWCi_MOV_WH_Finalize();
            return;
        case 34:
        default:
            return;
    }
}
