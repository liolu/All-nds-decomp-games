/* compiler: 1.2/sp3 */
typedef long long s64;
typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef struct G {
    u8 p0[0x15];
    u8 f15;
    u8 p1[4];
    u16 f1A;
    s32 f1C;
    u8 p2[4];
    s32 f24;
    u8 p3[0x7C];
    s16 fA4;
    u8 p4[0x3E];
    s32 fE4;
    u8 p5[0xC];
    s32 fF4;
    u8 p6[0xC4];
    s32 f1BC;
    s64 f1C0;
    s32 f1C8;
    s64 f1CC;
    u8 p7[0x30];
    s32 f204;
    s32 f208;
} G;
typedef struct S {
    s32 a;
    s32 b;
    s32 c;
} S;
extern u8 data_ov123_020dd3a8;
s64 OS_GetTick(void);
s16 SBServerGetPublicQueryPort(s32);
s32 SBServerGetPublicInetAddress(s32);
s32 SBServerGetIntValueA(s32, u8 *, s32);
s32 ServerBrowserGetServer(s32, s32);
G *DWCi_GetMatchWork(void);
s32 DWCi_SendMatchCommand(s32, s32, s32, u16, S *, s32);
s32 DWCi_SendReservationRequest(s32 profileId, s32 force) {
    S request;
    s32 r4;
    s32 r6;
    if (force != 0 || (DWCi_GetMatchWork()->f1C == 0 && DWCi_GetMatchWork()->f1A == 0)) {
        DWCi_GetMatchWork()->f1BC = 1;
        DWCi_GetMatchWork()->f1C0 = OS_GetTick();
        DWCi_GetMatchWork()->fF4  = profileId;
        return 0;
    }
    if (DWCi_GetMatchWork()->f15 == 0) {
        r6                        = ServerBrowserGetServer(DWCi_GetMatchWork()->fE4, 0);
        DWCi_GetMatchWork()->fF4  = SBServerGetIntValueA(r6, &data_ov123_020dd3a8, 0);
        DWCi_GetMatchWork()->f24  = SBServerGetPublicInetAddress(r6);
        DWCi_GetMatchWork()->fA4  = SBServerGetPublicQueryPort(r6);
        DWCi_GetMatchWork()->f204 = DWCi_GetMatchWork()->fF4;
        r4                        = 1;
    } else {
        if (DWCi_GetMatchWork()->f15 == 1) {
            DWCi_GetMatchWork()->fF4 = profileId;
        }
        DWCi_GetMatchWork()->f204 = profileId;
        request.b                 = DWCi_GetMatchWork()->f1C;
        request.c                 = DWCi_GetMatchWork()->f1A;
        r4                        = 3;
    }
    DWCi_GetMatchWork()->f1C8 = 0x1770;
    DWCi_GetMatchWork()->f1CC = OS_GetTick();
    DWCi_GetMatchWork()->f1BC = 0;
    {
        s32 r7;
        if (DWCi_GetMatchWork()->f208 != 0) {
            r7 = 11;
        } else {
            r7 = 1;
        }
        request.a = DWCi_GetMatchWork()->f15;
        return DWCi_SendMatchCommand(r7, profileId, DWCi_GetMatchWork()->f24, DWCi_GetMatchWork()->fA4, &request, r4);
    }
}
