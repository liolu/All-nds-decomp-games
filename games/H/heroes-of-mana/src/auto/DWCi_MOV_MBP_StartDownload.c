/* compiler: 1.2/sp3 -O2 */
#include "m2c.h"
extern void MB_DisconnectChild(s32);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern s32 MB_CommResponseRequest(s32, s32);
extern u8 *sMbpState;
void DWCi_MOV_MBP_StartDownload(s32 childAid) {
    u16 mask;
    s32 e;
    if (MB_CommResponseRequest(childAid, 2) == 0) {
        mask = ~(1 << childAid);
        e    = OS_DisableInterrupts();
        *(u16 *) (sMbpState + 2) &= mask;
        *(u16 *) (sMbpState + 4) &= mask;
        *(u16 *) (sMbpState + 6) &= mask;
        *(u16 *) (sMbpState + 8) &= mask;
        *(u16 *) (sMbpState + 0xA) &= mask;
        *(u16 *) (sMbpState + 0xC) &= mask;
        OS_RestoreInterrupts(e);
        MB_DisconnectChild(childAid);
        return;
    }
    e = OS_DisableInterrupts();
    *(u16 *) (sMbpState + 6) &= ~(1 << childAid);
    *(u16 *) (sMbpState + 8) |= 1 << childAid;
    OS_RestoreInterrupts(e);
}
