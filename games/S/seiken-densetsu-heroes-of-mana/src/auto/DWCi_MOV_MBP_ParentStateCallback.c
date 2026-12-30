/* compiler: 1.2/sp3 */
/* near start: 29 diffs with profile "1.2/sp3" */
#include "m2c.h"
typedef struct Ent {
    u8 b[6];
    u16 h6;
    u8 rest[0x16];
} Ent;
typedef struct G {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 ha;
    u16 hc;
    u8 pad[0x16];
    Ent ent[6];
    u8 padx[0x1b140 - 0x24 - 6 * 0x1e];
    s32 f1b140;
    s32 f1b144;
} G;
typedef struct A {
    u16 h0;
    u8 pad[8];
    u8 b[6];
} A;
extern G *data_ov123_020dfba8;
extern s32 DWCi_MOV_MBP_GetState(void);
extern s32 DWCi_MOV_MBP_GetChildState(void);
extern void DWCi_MOV_MBP_ChangeState(s32);
extern void MB_EndToIdle(void);
extern void DWCi_MOV_MBP_KickChild(s32);
extern void DWCi_MOV_MBP_AcceptChild(s32);
extern void DWCi_MOV_MBP_StartDownload(s32);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void OS_Terminate(void);
extern void *MB_CommGetChildUser(s32);
extern void MI_CpuCopy8(void *, void *, s32);

void DWCi_MOV_MBP_ParentStateCallback(s32 n, s32 st, A *a) {
    G *g;
    Ent *e;
    u16 m;
    void *src;
    s32 ie;
    switch (st) {
        case 2:
            if (DWCi_MOV_MBP_GetState() != 2) {
                return;
            }
            g  = data_ov123_020dfba8;
            ie = OS_DisableInterrupts();
            g->h2 |= 1 << n;
            OS_RestoreInterrupts(ie);
            e                                                             = data_ov123_020dfba8->ent + (n - 1);
            e->b[0]                                                       = a->b[0];
            e->b[1]                                                       = a->b[1];
            e->b[2]                                                       = a->b[2];
            e->b[3]                                                       = a->b[3];
            e->b[4]                                                       = a->b[4];
            e->b[5]                                                       = a->b[5];
            *(u16 *) ((u8 *) data_ov123_020dfba8 + (n - 1) * 0x1e + 0x2a) = n;
            break;
        case 3:
            if (DWCi_MOV_MBP_GetChildState() == 6) {
                return;
            }
            m  = ~(1 << n);
            ie = OS_DisableInterrupts();
            data_ov123_020dfba8->h2 &= m;
            data_ov123_020dfba8->h4 &= m;
            data_ov123_020dfba8->h6 &= m;
            data_ov123_020dfba8->h8 &= m;
            data_ov123_020dfba8->ha &= m;
            data_ov123_020dfba8->hc &= m;
            OS_RestoreInterrupts(ie);
            break;
        case 10:
            if (DWCi_MOV_MBP_GetState() != 2) {
                DWCi_MOV_MBP_KickChild(n);
                return;
            }
            data_ov123_020dfba8->h4 |= 1 << n;
            DWCi_MOV_MBP_AcceptChild(n);
            src = MB_CommGetChildUser(n);
            if (src == 0) {
                return;
            }
            MI_CpuCopy8(src, (u8 *) data_ov123_020dfba8 + 0xe + (n - 1) * 0x1e, 0x16);
            break;
        case 14:
            data_ov123_020dfba8->h4 &= ~(1 << n);
            data_ov123_020dfba8->h6 |= 1 << n;
            if (DWCi_MOV_MBP_GetState() != 3) {
                return;
            }
            DWCi_MOV_MBP_StartDownload(n);
            break;
        case 7:
            data_ov123_020dfba8->h8 &= ~(1 << n);
            data_ov123_020dfba8->ha |= 1 << n;
            break;
        case 9:
            data_ov123_020dfba8->ha &= ~(1 << n);
            data_ov123_020dfba8->hc |= 1 << n;
            if (data_ov123_020dfba8->h2 != data_ov123_020dfba8->hc) {
                return;
            }
            MB_EndToIdle();
            break;
        case 12:
            if (DWCi_MOV_MBP_GetState() == 4) {
                DWCi_MOV_MBP_ChangeState(5);
            } else {
                DWCi_MOV_MBP_ChangeState(0);
            }
            if (data_ov123_020dfba8->f1b144 != 0) {
                data_ov123_020dfba8->f1b144 = 0;
            }
            if (data_ov123_020dfba8->f1b140 != 0) {
                data_ov123_020dfba8->f1b140 = 0;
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
