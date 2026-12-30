#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(u8 *, s32, s32);
s32 DWCi_SetMatchState(s32);
s32 *DWCi_GetMatchWork();
s32 DWCi_SetMatchCnt();
s32 DWCi_ClearGameMatchKeys();
s32 DWCi_ResetMatchParam();

void DWCi_MatchInit(void *control, s32 gpHandle, s32 gt2Socket, s32 gt2Callbacks, s32 gameName, s32 secretKey, s32 friendList,
                    s32 friendListLen) {
    s32 *work;

    DWCi_SetMatchCnt();
    *DWCi_GetMatchWork()                        = gpHandle;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 4)    = gt2Socket;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 8)    = gt2Callbacks;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x10) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1C) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s16 *, 0x1A) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0xE4) = 0;
    DWCi_SetMatchState(0);
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0xF)    = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x19)   = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1AF)  = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s16 *, 0x1B6) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1DC) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x200) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x2F4) = gameName;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x2F8) = secretKey;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x2FC) = friendList;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x300) = friendListLen;
    MI_CpuFill8((u8 *) DWCi_GetMatchWork() + 0x304, 0, 0x40);
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x344) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x464) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x474) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x478) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x47C) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x480) = 0;
    work                                         = DWCi_GetMatchWork();
    M2C_FIELD(work, s32 *, 0x174)                = 0;
    M2C_FIELD(work, s32 *, 0x178)                = 0;
    DWCi_ClearGameMatchKeys();
    {
        u8 *p            = (u8 *) &data_ov123_020e18c8;
        p[0]             = 0;
        p[1]             = 0;
        *(s16 *) (p + 2) = 0;
    }
    DWCi_ResetMatchParam();
}
