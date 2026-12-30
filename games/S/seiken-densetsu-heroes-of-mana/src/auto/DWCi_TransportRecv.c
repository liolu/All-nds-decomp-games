/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_TransportRecvUnreliable(s32);
s32 DWCi_TransportRecvReliable();
extern s32 sTransportInfo;

void DWCi_TransportRecv(void *connection, s32 data, s32 size, s32 reliable) {
    s32 hunt_t;
    if (sTransportInfo == 0) {
        return;
    }
    if (data == 0) {
        return;
    }
    if (size == 0) {
        return;
    }
    if (reliable != 0) {
        hunt_t = DWCi_TransportRecvReliable();
        return;
    }
    DWCi_TransportRecvUnreliable(hunt_t);
}
