/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_ProcessMatchSynPacket(M2C_UNK, u16, M2C_UNK); /* extern */
void *DWCi_GetTransportChannel();                        /* extern */

void DWCi_TransportRecvSyn(M2C_UNK arg0, M2C_UNK arg1) {
    u16 temp_r1;
    void *temp_r0;

    temp_r0                        = DWCi_GetTransportChannel();
    M2C_FIELD(temp_r0, u8 *, 0x1D) = (u8) M2C_FIELD(temp_r0, u8 *, 0x1E);
    temp_r1                        = M2C_FIELD(temp_r0, u16 *, 0x22);
    if ((temp_r1 != 2) && (temp_r1 != 3) && (temp_r1 != 4)) {
        return;
    }
    DWCi_ProcessMatchSynPacket(arg0, temp_r1, arg1);
}
