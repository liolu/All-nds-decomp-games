/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void MI_CpuCopy8(void *, s32, s32);
u64 OS_GetTick(void);
void DWCi_SetError(s32, s32);
s32 DWCi_GetTransportRecvState(s32);
extern TransportInfo *sTransportInfo;

void DWCi_TransportRecvBody(s32 aid, void *data, s32 size) {
    u8 *e;
    s32 lim;
    s32 off;
    s32 sum;
    s32 len;
    void (*cb)(s32, s32, s32);

    e = (u8 *) sTransportInfo + aid * 0x30;
    if (DWCi_GetTransportRecvState(aid) == 2) {
        off = *(s32 *) (e + 0x10);
        sum = off + size;
        if (sum > *(s32 *) (e + 8)) {
            DWCi_SetError(6, -97620);
            return;
        }
        MI_CpuCopy8(data, *(s32 *) (e + 4) + off, size);
    }
    *(s32 *) (e + 0x10) += size;
    len = *(s32 *) (e + 0x18);
    if (*(s32 *) (e + 0x10) == len) {
        e[0x1D]             = 1;
        *(s32 *) (e + 0x10) = 0;
        *(s32 *) (e + 0x18) = 0;
        cb                  = sTransportInfo->recvCallback;
        if (cb != NULL) {
            cb(aid, *(s32 *) (e + 4), len);
        }
    }
    if (sTransportInfo->unk_608 == 0) {
        return;
    }
    if (*(s32 *) (e + 0x2C) == 0) {
        return;
    }
    *(u64 *) (e + 0x24) = OS_GetTick();
}
