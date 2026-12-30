/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

u16 DWCi_MOV_MBP_GetState(void);
void DWCi_MOV_MBP_Start(void *, u16);
s32 DWCi_MOV_MBP_GetChildBmp(s32);
s32 DWCi_MOV_MBP_IsBootableAll(void);
void DWCi_MOV_MBP_StartRebootAll(void);
void DWCi_MOV_MBP_Cancel(void);
s32 DWCi_MOV_WH_GetSystemState(void);
s32 DWCi_MOV_WH_End(void);

void _DWCi_MOV_WaitandDownloadandBoot_Child(void) {
    switch (DWCi_MOV_MBP_GetState()) {
        case 1:
            DWCi_MOV_MBP_Start(sMoveWork->unk_AB4_arr, sMoveWork->channel);
            return;
        case 2:
            if (DWCi_MOV_MBP_GetChildBmp(2) != 0) {
                sMoveWork->state = 5;
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(3) != 0 || DWCi_MOV_MBP_GetChildBmp(4) != 0) {
                sMoveWork->state = 6;
                return;
            }
            if (sMoveWork->state != 5) {
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(2) == 0) {
                sMoveWork->state = 0xD;
            }
            return;
        case 3:
            if (DWCi_MOV_MBP_IsBootableAll() != 0) {
                DWCi_MOV_MBP_StartRebootAll();
                return;
            }
            if ((u8) (sMoveWork->state + 0xFA) > 1) {
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(3) == 0) {
                sMoveWork->state = 0x12;
            }
            return;
        case 5:
            sMoveWork->state = 7;
            return;
        case 7:
            DWCi_MOV_MBP_Cancel();
            sMoveWork->state = 1;
            return;
        case 0:
            switch (DWCi_MOV_WH_GetSystemState()) {
                case 1:
                    DWCi_MOV_WH_End();
                    return;
                case 0:
                    sMoveWork->state = 0x1F;
                    return;
                case 3:
                    return;
                default:
                    sMoveWork->state = 0x1F;
                    break;
            }
            break;
    }
}
