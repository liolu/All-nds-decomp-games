/* compiler: 1.2/sp3 */
/* near start: 3 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern u8 *data_ov123_020e18d4;
extern s32 data_ov123_020e18d8;
extern s32 data_ov123_020e18d0;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Tri;

typedef struct {
    u8 pad[0x34];
    char name[12];
    void *cb1;
    void *cb2;
    u8 pad2[4];
} Loc;

void MI_CpuFill8(void *, s32, s32);
s32 DWCi_Acc_IsAuthentic(u8 *);
void DWCi_Acc_LoginIdToUserName(u8 *, s32, u8 *);
s32 DWCi_Acc_IsValidLoginId(u8 *);
s32 DWCi_Acc_CheckConsoleUserId(u8 *);
void DWCi_Acc_CreateTempLoginId(u8 *);
u64 OS_GetTick(void);
void DWCi_Acc_SetPlayerId(u8 *, s32);
s32 DWCi_WStrLen(s32);
void MI_CpuCopy8(void *, void *, s32);
void strcpy(char *, u8 *);
s32 DWC_AllocEx(s32, s32, s32);
void DWC_Alloc(void);
void DWC_Free(void);
void DWCi_Auth_Start(void *, s32);

void DWCi_RemoteLogin(s32 a, s32 b) {
    Loc loc;
    s32 h;
    u64 t;

    MI_CpuFill8(&loc, 0, 0x48);
    data_ov123_020e18d8 = a;
    data_ov123_020e18d0 = b;
    if (DWCi_Acc_IsAuthentic(*(u8 **) (data_ov123_020e18d4 + 0x1C)) != 0) {
        u8 *p = *(u8 **) (data_ov123_020e18d4 + 0x1C);
        DWCi_Acc_LoginIdToUserName(p + 0x10, *(s32 *) (p + 0x24), data_ov123_020e18d4 + 0x248);
    } else {
        if (DWCi_Acc_IsValidLoginId(data_ov123_020e18d4 + 0x3C) == 0) {
            if (DWCi_Acc_CheckConsoleUserId(*(u8 **) (data_ov123_020e18d4 + 0x1C) + 4) != 0) {
                *(Tri *) (data_ov123_020e18d4 + 0x3C) = *(Tri *) (*(u8 **) (data_ov123_020e18d4 + 0x1C) + 4);
            } else {
                DWCi_Acc_CreateTempLoginId(data_ov123_020e18d4 + 0x3C);
            }
        } else {
            DWCi_Acc_SetPlayerId(data_ov123_020e18d4 + 0x3C, (s32) ((OS_GetTick() * 0x5D588B656C078965ULL + 0x269EC3) >> 32));
        }
        DWCi_Acc_LoginIdToUserName(data_ov123_020e18d4 + 0x3C, *(s32 *) (data_ov123_020e18d4 + 0xC),
                                   data_ov123_020e18d4 + 0x248);
    }
    h = DWCi_WStrLen(*(s32 *) (data_ov123_020e18d4 + 0x10));
    MI_CpuCopy8(*(void **) (data_ov123_020e18d4 + 0x10), &loc, h * 2 + 2);
    strcpy(loc.name, &data_ov123_020e18d4[0x251]);
    loc.cb1                               = DWC_Alloc;
    loc.cb2                               = DWC_Free;
    h                                     = DWC_AllocEx(0, 0x1C14, 4);
    *(s32 *) (data_ov123_020e18d4 + 0x24) = h;
    t                                     = OS_GetTick();
    *(u64 *) (data_ov123_020e18d4 + 0x28) = t;
    DWCi_Auth_Start(&loc, h);
}
