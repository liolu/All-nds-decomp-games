/* compiler: 1.2/sp3 -O2 */
#include "m2c.h"
extern void MB_DisconnectChild(s32);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern s32 MB_CommResponseRequest(s32, s32);
extern u8 *data_ov123_020dfba8;
void DWCi_MOV_MBP_StartDownload(s32 arg0) {
    u16 mask;
    s32 e;
    if (MB_CommResponseRequest(arg0, 2) == 0) {
        mask                                 = ~(1 << arg0);
        e                                    = OS_DisableInterrupts();
        *(u16 *) (data_ov123_020dfba8 + 2)   = *(u16 *) (data_ov123_020dfba8 + 2) & mask;
        *(u16 *) (data_ov123_020dfba8 + 4)   = *(u16 *) (data_ov123_020dfba8 + 4) & mask;
        *(u16 *) (data_ov123_020dfba8 + 6)   = *(u16 *) (data_ov123_020dfba8 + 6) & mask;
        *(u16 *) (data_ov123_020dfba8 + 8)   = *(u16 *) (data_ov123_020dfba8 + 8) & mask;
        *(u16 *) (data_ov123_020dfba8 + 0xA) = *(u16 *) (data_ov123_020dfba8 + 0xA) & mask;
        *(u16 *) (data_ov123_020dfba8 + 0xC) = *(u16 *) (data_ov123_020dfba8 + 0xC) & mask;
        OS_RestoreInterrupts(e);
        MB_DisconnectChild(arg0);
        return;
    }
    e                                  = OS_DisableInterrupts();
    *(u16 *) (data_ov123_020dfba8 + 6) = *(u16 *) (data_ov123_020dfba8 + 6) & ~(1 << arg0);
    *(u16 *) (data_ov123_020dfba8 + 8) = *(u16 *) (data_ov123_020dfba8 + 8) | (1 << arg0);
    OS_RestoreInterrupts(e);
}
