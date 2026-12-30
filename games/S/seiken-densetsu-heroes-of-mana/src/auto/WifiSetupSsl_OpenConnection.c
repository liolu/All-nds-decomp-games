#include "m2c.h"
#include "ov123_state.h"

s32 SOC_Connect(s32, void *);
s32 SOC_Socket(s32, s32, s32);
s32 SOCL_EnableSsl(s32, void *);
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupSsl_ResolveHost();

void WifiSetupSsl_OpenConnection(void) {
    s32 socketFd;

    if (sSsl->flags & 0x100) {
        return;
    }
    if (WifiSetupSsl_ResolveHost() < 0) {
        sSsl->flags |= 0x10000;
        WifiSetupDwcError_Set(6, -0x1E);
        return;
    }
    if (sSsl->flags & 0x100) {
        return;
    }
    socketFd = SOC_Socket(2, 1, 0);
    if (socketFd < 0) {
        sSsl->flags |= 0x10000;
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    sSsl->sock = socketFd;
    if (sSsl->flags & 0x100) {
        return;
    }
    if (SOCL_EnableSsl(sSsl->sock, ((u8 *) sSsl) + 0x30) < 0) {
        sSsl->flags |= 0x10000;
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (sSsl->flags & 0x100) {
        return;
    }
    if (SOC_Connect(sSsl->sock, ((u8 *) sSsl) + 0x24) >= 0) {
        return;
    }
    sSsl->flags |= 0x10000;
    WifiSetupDwcError_Set(6, -0x3C);
}
