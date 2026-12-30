/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 CPS_SocGetEport();
extern s32 OSi_ThreadInfo;
extern s32 sMyIp;

void CPS_SocBind(s16 localPort, u16 remotePort, s32 remoteIp) {
    s32 ipAddr;
    void *soc;

    ipAddr = remoteIp;
    soc    = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc == NULL) {
        return;
    }
    if (ipAddr == 0x7F000001) {
        ipAddr = sMyIp;
    }
    M2C_FIELD(soc, u16 *, 0x1A) = remotePort;
    M2C_FIELD(soc, u16 *, 0x18) = (u16) M2C_FIELD(soc, u16 *, 0x1A);
    M2C_FIELD(soc, s32 *, 0x20) = ipAddr;
    M2C_FIELD(soc, s32 *, 0x1C) = M2C_FIELD(soc, s32 *, 0x20);
    if (localPort != 0) {
        M2C_FIELD(soc, s16 *, 0xA) = localPort;
        return;
    }
    M2C_FIELD(soc, s16 *, 0xA) = CPS_SocGetEport();
}
