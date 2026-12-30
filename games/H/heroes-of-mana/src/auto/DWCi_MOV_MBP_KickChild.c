/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 OS_DisableInterrupts();
extern void OS_RestoreInterrupts(s32);
extern s32 MB_CommResponseRequest(s32, s32);
extern void MB_DisconnectChild(s32);
extern void *data_ov123_020e46e8;
void DWCi_MOV_MBP_KickChild(s32 arg0) {
    u16 m;
    s32 m2;
    s32 old;
    if (MB_CommResponseRequest(arg0, 0) == 0) {
        m   = ~(1 << arg0);
        old = OS_DisableInterrupts();
        M2C_FIELD(data_ov123_020e46e8, u16 *, 2) &= m;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 4) &= m;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 6) &= m;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 8) &= m;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 0xA) &= m;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 0xC) &= m;
        OS_RestoreInterrupts(old);
        MB_DisconnectChild(arg0);
        return;
    }
    old = OS_DisableInterrupts();
    m2  = ~(1 << arg0);
    M2C_FIELD(data_ov123_020e46e8, u16 *, 4) &= m2;
    M2C_FIELD(data_ov123_020e46e8, u16 *, 2) &= m2;
    OS_RestoreInterrupts(old);
}
