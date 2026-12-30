#include "ov123.h"

typedef struct {
    u8 unk_00[0xC0];
    u8 ip[4];
    u8 gateway[4];
    u8 dns1[4];
    u8 dns2[4];
    u8 unk_D0[0x30];
} ApProfile;

typedef struct {
    ApProfile profiles[13];
    u8 unk_D00[0xD];
    u8 profileIdx;
} ApConnectWork;

s32 DWCi_AC_GetApTypeFromIndex(u8 idx);
u32 DWCi_AC_BytesToIpAddr(u8 *b);
void SOC_SetResolver(u32 *dns1, u32 *dns2);

void DWCi_AC_SetDnsServers(ApConnectWork *ctx) {
    u32 dns2;
    u32 dns1;
    ApProfile *p;
    s32 sum;
    u16 first;

    if (ctx->profileIdx >= 6) {
        return;
    }
    p     = &ctx->profiles[DWCi_AC_GetApTypeFromIndex(ctx->profileIdx)];
    first = (u32) p->dns1[0];
    sum   = (u8) first + p->dns1[1] + p->dns1[2] + p->dns1[3];
    if (p->ip[0] != 0) {
        return;
    }
    if (sum == 0) {
        return;
    }
    dns1 = DWCi_AC_BytesToIpAddr(p->dns1);
    dns2 = DWCi_AC_BytesToIpAddr(p->dns2);
    SOC_SetResolver(&dns1, &dns2);
}
