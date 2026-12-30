#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    u8 pad[0xa];
    s16 len;
    s32 **src;
} Ent;

extern s32 SOC_InetAtoN(s32, void *);
extern void OS_LockMutex(void *);
extern Ent *SOC_GetHostByName(s32);
extern void OS_UnlockMutex(void *);
extern void MI_CpuCopy8(void *, void *, s32);

s32 WifiSetupSsl_ResolveHost(void) {
    Ent *e;
    s32 v;
    sSsl->addrLen    = 8;
    sSsl->addrFamily = 2;
    if (SOC_InetAtoN(sSsl->hostName, sSsl->hostAddr) == 0) {
        OS_LockMutex(sSsl->mtx);
        e = SOC_GetHostByName(sSsl->hostName);
        if (e != 0) {
            MI_CpuCopy8(*e->src, sSsl->hostAddr, e->len);
        }
        OS_UnlockMutex(sSsl->mtx);
        if (e == 0) {
            return -0x1e;
        }
    }
    v             = sSsl->port_u16;
    sSsl->netPort = ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
    return sSsl->port_u16;
}
