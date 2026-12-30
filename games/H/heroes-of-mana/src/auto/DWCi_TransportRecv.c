/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_TransportRecvUnreliable(M2C_UNK);                      /* extern */
M2C_UNK DWCi_TransportRecvReliable();                      /* extern */
extern s32 data_ov123_020e2048;

void DWCi_TransportRecv(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 hunt_t;
    if (data_ov123_020e2048 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if (arg3 != 0) {
        hunt_t = DWCi_TransportRecvReliable();
        return;
    }
    DWCi_TransportRecvUnreliable(hunt_t);
}
