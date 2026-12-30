#include "m2c.h"

void *SOC_GetHostByName(s32);
s32 inet_addr();

s32 NatNegNameToIp(s32 name) {
    s32 addr;
    void *hostEntry;

    addr = inet_addr();
    if (addr != -1) {
        return addr;
    }
    hostEntry = SOC_GetHostByName(name);
    if (hostEntry == NULL) {
        return 0;
    }
    return **M2C_FIELD(hostEntry, s32 ***, 0xC);
}
