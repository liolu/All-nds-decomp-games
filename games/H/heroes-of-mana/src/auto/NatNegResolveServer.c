#include "m2c.h"

s32 NatNegNameToIp(s32 *);
s32 snprintf(s32 *, s32, s32 *, s32 *, s32);
extern M2C_UNK data_ov123_020db5ec;
extern M2C_UNK sNatNegGameName;

void NatNegResolveServer(s32 *hostname, s32 serverIndex) {
    u8 nameBuf[128];
    s32 *name;

    name = hostname;
    if (name == NULL) {
        snprintf(nameBuf, 0x80, &data_ov123_020db5ec, &sNatNegGameName, serverIndex);
        name = nameBuf;
    }
    NatNegNameToIp(name);
}
