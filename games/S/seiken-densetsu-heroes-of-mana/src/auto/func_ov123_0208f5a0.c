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

s32 func_ov123_0208d110(u8 idx);
u32 func_ov123_0208f67c(u8 *b);
void func_ov123_0206f820(u32 *dns1, u32 *dns2);

void func_ov123_0208f5a0(ApConnectWork *ctx) {
    u32 dns2;
    u32 dns1;
    ApProfile *p;
    s32 sum;
    u16 first;

    if (ctx->profileIdx >= 6) {
        return;
    }
    p     = &ctx->profiles[func_ov123_0208d110(ctx->profileIdx)];
    first = (u32) p->dns1[0];
    sum   = (u8) first + p->dns1[1] + p->dns1[2] + p->dns1[3];
    if (p->ip[0] != 0) {
        return;
    }
    if (sum == 0) {
        return;
    }
    dns1 = func_ov123_0208f67c(p->dns1);
    dns2 = func_ov123_0208f67c(p->dns2);
    func_ov123_0206f820(&dns1, &dns2);
}
