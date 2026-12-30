/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u16 a[8];
} T;
extern T *data_ov123_020dfba8;
s32 MB_CommResponseRequest(s32, s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MB_DisconnectChild(s32);
void DWCi_MOV_MBP_AcceptChild(s32 aid) {
    u16 mask;
    s32 en;
    if (MB_CommResponseRequest(aid, 1) != 0) {
        return;
    }
    mask = (u16) ~(1 << aid);
    en   = OS_DisableInterrupts();
    data_ov123_020dfba8->a[1] &= mask;
    data_ov123_020dfba8->a[2] &= mask;
    data_ov123_020dfba8->a[3] &= mask;
    data_ov123_020dfba8->a[4] &= mask;
    data_ov123_020dfba8->a[5] &= mask;
    data_ov123_020dfba8->a[6] &= mask;
    OS_RestoreInterrupts(en);
    MB_DisconnectChild(aid);
}
