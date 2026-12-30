/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Own {
    u8 color;
    u8 pad1;
    u8 mon;
    u8 day;
    u8 nick[0x14];
    u8 rest[0x3c];
} Own;

typedef struct Info {
    unsigned long long a;
    unsigned long long b;
    u16 e;
} Info;

extern u8 data_ov123_020d796c[];
extern u8 data_ov123_020d7974[];
extern u8 data_ov123_020d797c[];
extern u8 data_ov123_020d7984[];
extern u8 data_ov123_020d7990[];
extern u8 data_ov123_020d79ac[];

void MI_CpuFill8(void *, s32, s32);
void OS_SNPrintf(u8 *, s32, u8 *, ...);
void OS_Terminate(void);
void MI_CpuCopy8(void *, void *, s32);
void OS_GetMacAddress(u8 *);
void OS_SPrintf(u8 *, u8 *, ...);
void OS_GetOwnerInfo(Own *);
s32 RTC_GetDate(s32 *);
s32 RTC_GetTime(s32 *);
s32 OS_DisableInterrupts(void);
u8 *WCM_GetApMacAddress(void);
void DC_InvalidateRange(void *, s32);
void OS_RestoreInterrupts(s32);
s32 DWC_AC_GetApType(void);
u8 *WCM_GetApEssid(u16 *);
void DWCi_AC_GetShopSpotInfo(u8 *, u8 *);

s32 DWCi_Auth_FormatFields(u8 *out, Info *info) {
    u16 x14;
    u8 mac[6];
    s32 date[4];
    s32 time[3];
    Own own;
    s32 i;
    s32 ie;
    u8 *p;
    u8 *q;
    MI_CpuFill8(out, 0, 0x94);
    if (info->a != 0) {
        OS_SNPrintf(out, 0xe, data_ov123_020d796c, info->a);
    } else {
        OS_SNPrintf(out, 0xe, data_ov123_020d796c, info->b);
    }
    OS_SNPrintf(out + 0xe, 7, data_ov123_020d7974, info->e);
    if (*(u8 *) 0x27ffe0c == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe0c, out + 0x15, 4);
    if (*(u8 *) 0x27ffe10 == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe10, out + 0x1a, 2);
    out[0x1d] = 0x30;
    OS_GetMacAddress(mac);
    for (i = 0; i < 6; i++) {
        OS_SPrintf(out + 0x1f + i * 2, data_ov123_020d797c, mac[i]);
    }
    OS_GetOwnerInfo(&own);
    if (own.color > 6) {
        own.color = 1;
    }
    OS_SNPrintf(out + 0x2c, 3, data_ov123_020d797c, own.color);
    MI_CpuCopy8(own.nick, out + 0x7e, 0x14);
    OS_SNPrintf(out + 0x2f, 5, data_ov123_020d7984, own.mon, own.day);
    if (RTC_GetDate(date) != 0 || RTC_GetTime(time) != 0) {
        return 0;
    }
    OS_SNPrintf(out + 0x34, 0xd, data_ov123_020d7990, date[0], date[1], date[2], time[0], time[1], time[2]);
    ie = OS_DisableInterrupts();
    p  = WCM_GetApMacAddress();
    DC_InvalidateRange(p, 6);
    if (p == 0) {
        OS_RestoreInterrupts(ie);
        return 0;
    }
    for (i = 0; i < 6; i++) {
        OS_SPrintf(out + 0x41 + i * 2, data_ov123_020d797c, p[i]);
    }
    OS_SNPrintf(out + 0x6f, 0xe, data_ov123_020d79ac, DWC_AC_GetApType());
    q = WCM_GetApEssid(&x14);
    DC_InvalidateRange(q, 0x20);
    if (q == 0) {
        OS_RestoreInterrupts(ie);
        return 0;
    }
    DWCi_AC_GetShopSpotInfo(q, out + 0x72);
    MI_CpuCopy8(q, out + 0x4e, 0x20);
    OS_RestoreInterrupts(ie);
    return 1;
}
