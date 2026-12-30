#include "m2c.h"
extern u8 data_ov123_020dbeb0[];
s64 DWCi_Acc_GetUserId(s32 a);
u32 DWCi_Acc_GetPlayerId(s32 a);
void DWCi_Acc_U64ToString32(s64 r, s32 c, void *d);
void OS_SNPrintf(s32 a, s32 b, void *fmt, void *c, ...);
void DWCi_Acc_LoginIdToUserName(s32 a, u32 b, s32 c) {
    u8 buf2[0x17];
    u8 buf1[0x15];
    DWCi_Acc_U64ToString32(DWCi_Acc_GetUserId(a), 0x2b, buf1);
    DWCi_Acc_U64ToString32((s64) DWCi_Acc_GetPlayerId(a), 0x20, buf2);
    OS_SNPrintf(c, 0x15, data_ov123_020dbeb0, buf1, (b >> 24) & 0xff, (b >> 16) & 0xff, (b >> 8) & 0xff, b & 0xff, buf2);
}
