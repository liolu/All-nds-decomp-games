/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct A {
    u16 h0;
    u8 pad[8];
    u8 b[6];
} A;
extern s32 DWCi_MOV_MBP_GetState(void);
extern s32 DWCi_MOV_MBP_GetChildState(void);
extern void DWCi_MOV_MBP_ChangeState(s32);
extern void DWCi_MOV_MBPi_CheckAllReboot(void);
extern void DWCi_MOV_MBP_KickChild(s32);
extern void DWCi_MOV_MBP_AcceptChild(s32);
extern void DWCi_MOV_MBP_StartDownload(s32);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void OS_Terminate(void);
extern void *MB_CommGetChildUser(s32);
extern void MI_CpuCopy8(void *, void *, s32);

void DWCi_MOV_MBP_ParentStateCallback(s32 n, s32 st, A *a) {
    MbpState *g;
    MbpChildInfo *e;
    u16 m;
    void *src;
    s32 ie;
    switch (st) {
        case 2:
            if (DWCi_MOV_MBP_GetState() != 2) {
                return;
            }
            g  = sMbpState;
            ie = OS_DisableInterrupts();
            g->connectChildBmp |= 1 << n;
            OS_RestoreInterrupts(ie);
            e                                                   = sMbpState->childInfo + (n - 1);
            e->macAddr[0]                                       = a->b[0];
            e->macAddr[1]                                       = a->b[1];
            e->macAddr[2]                                       = a->b[2];
            e->macAddr[3]                                       = a->b[3];
            e->macAddr[4]                                       = a->b[4];
            e->macAddr[5]                                       = a->b[5];
            *(u16 *) ((u8 *) sMbpState + (n - 1) * 0x1e + 0x2a) = n;
            break;
        case 3:
            if (DWCi_MOV_MBP_GetChildState() == 6) {
                return;
            }
            m  = ~(1 << n);
            ie = OS_DisableInterrupts();
            sMbpState->connectChildBmp &= m;
            sMbpState->requestChildBmp &= m;
            sMbpState->entryChildBmp &= m;
            sMbpState->downloadChildBmp &= m;
            sMbpState->bootableChildBmp &= m;
            sMbpState->rebootChildBmp &= m;
            OS_RestoreInterrupts(ie);
            DWCi_MOV_MBPi_CheckAllReboot();
            break;
        case 10:
            if (DWCi_MOV_MBP_GetState() != 2) {
                DWCi_MOV_MBP_KickChild(n);
                return;
            }
            sMbpState->requestChildBmp |= 1 << n;
            DWCi_MOV_MBP_AcceptChild(n);
            src = MB_CommGetChildUser(n);
            if (src == 0) {
                return;
            }
            MI_CpuCopy8(src, (u8 *) sMbpState + 0xe + (n - 1) * 0x1e, 0x16);
            break;
        case 14:
            sMbpState->requestChildBmp &= ~(1 << n);
            sMbpState->entryChildBmp |= 1 << n;
            if (DWCi_MOV_MBP_GetState() != 3) {
                return;
            }
            DWCi_MOV_MBP_StartDownload(n);
            break;
        case 7:
            sMbpState->downloadChildBmp &= ~(1 << n);
            sMbpState->bootableChildBmp |= 1 << n;
            break;
        case 9:
            sMbpState->bootableChildBmp &= ~(1 << n);
            sMbpState->rebootChildBmp |= 1 << n;
            DWCi_MOV_MBPi_CheckAllReboot();
            break;
        case 12:
            if (DWCi_MOV_MBP_GetState() == 4) {
                DWCi_MOV_MBP_ChangeState(5);
            } else {
                DWCi_MOV_MBP_ChangeState(0);
            }
            if (sMbpState->unk_1B144 != 0) {
                sMbpState->unk_1B144 = 0;
            }
            if (sMbpState->work != 0) {
                sMbpState->work = 0;
            }
            break;
        case 13:
            switch (a->h0) {
                case 1:
                case 2:
                case 9:
                    DWCi_MOV_MBP_ChangeState(7);
                    break;
                case 8:
                    break;
                default:
                    break;
            }
            break;
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 11:
            break;
        default:
            OS_Terminate();
            break;
    }
}
