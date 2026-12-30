/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 f194;
    u8 f195;
    u16 f196;
    s32 f198;
    s32 f19c;
} Ov123Req;

typedef struct {
    u8 unk_00[4];
    s32 **f4;      /* 0x04 */
    u8 unk_08[0xC];
    u8 f14;        /* 0x14 */
    u8 unk_15[0xCF];
    s32 fe4;       /* 0xe4 */
    u8 unk_e8[0xC];
    s32 ff4[34];   /* 0xf4 */
    u16 f17c;
    u16 f17e;      /* 0x17e */
    u8 unk_180[0xC];
    s64 f18c;      /* 0x18c */
    Ov123Req req;  /* 0x194 */
    u8 unk_1a0[0x60];
    s32 f200;      /* 0x200 */
    u8 unk_204[0xC];
    s32 f210[32];  /* 0x210 */
    u16 f290[32];  /* 0x290 */
    u8 unk_2d0[0xFD];
    u8 f3cd;       /* 0x3cd */
} Ov123Ctx;

Ov123Ctx *DWCi_GetMatchWork(void);
s32 SBServerHasPrivateAddress(void *);
s32 SBServerGetPublicInetAddress(void *);
s32 ServerBrowserGetMyPublicIPAddr(s32);
s32 SBServerGetPrivateInetAddress(void *);
u16 SBServerGetPrivateQueryPort(void *);
u16 SBServerGetPublicQueryPort(void *);
u32 SOC_GetHostID(void);
u16 DWCi_GetMathRand32(u32);
s32 gt2GetLocalPort(s32 *);
s32 gt2GetSocketSOCKET(s32 *);
s32 DWCi_SendMatchCommand(s32, s32, s32, s32, s32 *, s32);
s32 DWCi_DoNatNegotiationAsync(Ov123Req *);
void DWCi_NNCompletedCallback(s32, s32, s32, Ov123Req *);

s32 DWCi_StartNatNegotiation(s32 a0, s32 a1, void *a2) {
    s32 buf[2];
    u8 k;
    s32 flag;
    s32 ret;
    u16 ip;
    s32 r;

    k   = DWCi_GetMatchWork()->f14;
    ret = 0;
    if (a0 == 0) {
        a1 = (DWCi_GetMatchWork()->f200 & 0xFFFF) | (DWCi_GetMatchWork()->f17e << 16);
        if (SBServerHasPrivateAddress(a2) != 0) {
            if (SBServerGetPublicInetAddress(a2) != ServerBrowserGetMyPublicIPAddr(DWCi_GetMatchWork()->fe4)) {
                flag = 1;
            } else {
                DWCi_GetMatchWork()->f210[k] = SBServerGetPrivateInetAddress(a2);
                DWCi_GetMatchWork()->f290[k] = SBServerGetPrivateQueryPort(a2);
                flag                         = ret;
            }
        } else {
            ip = SOC_GetHostID();
            if ((ip & 0xFFFF) == 0xA8C0 || ((ip & 0xFF) == 0xAC && (ip & 0xFF00) >= 0x1000U && (ip & 0xFF00) <= 0x1F00U) ||
                (ip & 0xFF) == 0x10) {
                flag = 1;
            } else {
                DWCi_GetMatchWork()->f210[k] = SBServerGetPublicInetAddress(a2);
                DWCi_GetMatchWork()->f290[k] = SBServerGetPublicQueryPort(a2);
                flag                         = 0;
            }
        }
        if (flag != 0) {
            DWCi_GetMatchWork()->f17e     = DWCi_GetMathRand32(0x10000);
            DWCi_GetMatchWork()->req.f19c = a1;
        } else {
            buf[0]                    = SOC_GetHostID();
            buf[1]                    = gt2GetLocalPort(*DWCi_GetMatchWork()->f4);
            r                         = DWCi_SendMatchCommand(6, DWCi_GetMatchWork()->ff4[k], SBServerGetPublicInetAddress(a2),
                                                              SBServerGetPublicQueryPort(a2), buf, 2);
            DWCi_GetMatchWork()->f3cd = 0;
            if (r != 0) {
                return 2;
            }
            DWCi_GetMatchWork()->req.f19c = 0;
        }
        DWCi_GetMatchWork()->req.f194 = 0;
        DWCi_GetMatchWork()->req.f195 = 0;
        DWCi_GetMatchWork()->req.f196 = SBServerGetPublicQueryPort(a2);
        DWCi_GetMatchWork()->req.f198 = SBServerGetPublicInetAddress(a2);
    } else {
        DWCi_GetMatchWork()->req.f194 = 1;
        DWCi_GetMatchWork()->req.f195 = ret;
        DWCi_GetMatchWork()->req.f196 = ret;
        DWCi_GetMatchWork()->req.f198 = ret;
        DWCi_GetMatchWork()->req.f19c = a1;
        flag                          = 1;
    }
    if (flag != 0) {
        ret = DWCi_DoNatNegotiationAsync(&DWCi_GetMatchWork()->req);
    } else {
        r = gt2GetSocketSOCKET(*DWCi_GetMatchWork()->f4);
        DWCi_NNCompletedCallback(0, r, 0, &DWCi_GetMatchWork()->req);
        DWCi_GetMatchWork()->f18c = 0;
    }
    return ret;
}
