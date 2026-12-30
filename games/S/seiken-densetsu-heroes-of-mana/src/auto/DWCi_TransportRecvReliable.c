#include "m2c.h"

s32 DWCi_SetError(s32, s32);
s32 DWCi_GetConnectionAID();
s32 DWCi_TransportRecvSyn(s32, s32, s32);
s32 DWCi_TransportRecvBody(s32, s32, s32);
s32 DWCi_TransportRecvHeader(s32, s32, s32);
u32 DWCi_GetTransportRecvState();
u32 DWCi_GetTransportHeaderType(s32);
extern s32 sTransportInfo;

void DWCi_TransportRecvReliable(void *connection, s32 data, s32 size) {
    s32 offset;
    s32 aid;
    u32 recvState;
    u32 headerType;

    aid       = DWCi_GetConnectionAID();
    recvState = DWCi_GetTransportRecvState();
    switch (recvState) {
        case 0:
            headerType = DWCi_GetTransportHeaderType(data);
            if (headerType < 2U) {
                return;
            }
            if (headerType > 4U) {
                return;
            }
            DWCi_TransportRecvHeader(aid, data, size);
            return;
        case 1:
            DWCi_TransportRecvHeader(aid, data, size);
            return;
        case 2:
            DWCi_TransportRecvBody(aid, data, size);
            return;
        case 3:
            DWCi_TransportRecvSyn(aid, data, size);
            return;
        case 4:
            offset                                            = aid * 0x30;
            M2C_FIELD((sTransportInfo + offset), u8 *, 0x1D)  = 1;
            M2C_FIELD((sTransportInfo + offset), s32 *, 0x10) = 0;
            M2C_FIELD((sTransportInfo + offset), s32 *, 0x18) = 0;
            return;
        default:
            DWCi_SetError(6, 0xFFFE82B6);
            return;
    }
}
