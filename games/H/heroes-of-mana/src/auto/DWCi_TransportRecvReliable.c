#include "m2c.h"

M2C_UNK DWCi_SetError(M2C_UNK, s32);          /* extern */
s32 DWCi_GetConnectionAID();                          /* extern */
M2C_UNK DWCi_TransportRecvSyn(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_TransportRecvBody(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_TransportRecvHeader(s32, M2C_UNK, M2C_UNK); /* extern */
u32 DWCi_GetTransportRecvState();                          /* extern */
u32 DWCi_GetTransportHeaderType(M2C_UNK);                   /* extern */
extern s32 data_ov123_020e2048;

void DWCi_TransportRecvReliable(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_ip;
    s32 temp_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r4 = DWCi_GetConnectionAID();
    temp_r0 = DWCi_GetTransportRecvState();
    switch (temp_r0) {
        case 0:
            temp_r0_2 = DWCi_GetTransportHeaderType(arg1);
            if (temp_r0_2 < 2U) {
                return;
            }
            if (temp_r0_2 > 4U) {
                return;
            }
            DWCi_TransportRecvHeader(temp_r4, arg1, arg2);
            return;
        case 1:
            DWCi_TransportRecvHeader(temp_r4, arg1, arg2);
            return;
        case 2:
            DWCi_TransportRecvBody(temp_r4, arg1, arg2);
            return;
        case 3:
            DWCi_TransportRecvSyn(temp_r4, arg1, arg2);
            return;
        case 4:
            temp_ip                                                 = temp_r4 * 0x30;
            M2C_FIELD((data_ov123_020e2048 + temp_ip), u8 *, 0x1D)  = 1;
            M2C_FIELD((data_ov123_020e2048 + temp_ip), s32 *, 0x10) = 0;
            M2C_FIELD((data_ov123_020e2048 + temp_ip), s32 *, 0x18) = 0;
            return;
        default:
            DWCi_SetError(6, 0xFFFE82B6);
            return;
    }
}
