/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK CPS_SetUdpCallback(M2C_UNK *);
M2C_UNK CPS_SocDup(s32);
M2C_UNK CPS_SocUse();
M2C_UNK CPS_SocDatagramMode();
M2C_UNK CPS_SocRegister(void *);
extern M2C_UNK SOCLi_UdpRecvCallback;

s32 SOCLi_CreateSocketCallBack(void *arg0) {
    s8 temp_r0;
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    CPS_SocRegister(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x68);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 4:
            CPS_SocDup(temp_r1 + 0x20);
            CPS_SocUse();
            break;
        case 1:
            CPS_SocUse();
            CPS_SocDatagramMode();
            CPS_SetUdpCallback(&SOCLi_UdpRecvCallback);
            break;
        case 2:
            CPS_SocDatagramMode();
            break;
    }
    M2C_FIELD(temp_r4, s16 *, 0x70) = 1;
    return 0;
}
