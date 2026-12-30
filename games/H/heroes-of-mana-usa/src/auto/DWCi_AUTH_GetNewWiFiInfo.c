/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 f[4];
} RtcBuf;

typedef struct {
    s64 a;
    s64 b;
    u16 h10;
    u16 h12;
} O;

extern void OS_GetTick(void);
void DWCi_BM_GetWiFiInfo(O *o);
void RTC_Init(void);
s32 RTC_GetDate(RtcBuf *);
s32 RTC_GetTime(RtcBuf *);
s64 RTC_ConvertDateTimeToSecond(RtcBuf *, RtcBuf *);
s32 OS_IsTickAvailable(void);
void OS_GetMacAddress(u8 *);
s64 DWCi_Util_WiFiIdScrambleUid(u16, u32, u8, s32);

typedef struct {
    u32 x;
    u32 mul;
    u32 add;
} Rand32;

static inline void InitRand32(Rand32 *c, u32 seed) {
    c->x   = seed;
    c->mul = 0x5D588B65;
    c->add = 0x269EC3;
}

static inline u32 Rand32Next(Rand32 *c, u32 max) {
    c->x = c->mul * c->x + c->add;
    if (max == 0) {
        return c->x;
    }
    return ((c->x >> 16) * max) >> 16;
}

s32 DWCi_AUTH_GetNewWiFiInfo(O *o) {
    u8 mac[8];
    RtcBuf date;
    RtcBuf time;
    s64 sec;
    Rand32 rc;
    u8 flag;
    u32 lo;
    u32 lo2;

    DWCi_BM_GetWiFiInfo(o);
    RTC_Init();
    if (RTC_GetDate(&date) != 0) {
        return 0;
    }
    if (RTC_GetTime(&time) != 0) {
        return 0;
    }
    sec = RTC_ConvertDateTimeToSecond(&date, &time);
    if (sec < 0) {
        return 0;
    }
    if (OS_IsTickAvailable() != 0) {
        sec += (u32) OS_GetTick;
    }
    OS_GetMacAddress(mac);
    InitRand32(&rc, (u32) sec);
    flag   = ((mac[0] << 16) | (mac[1] << 8) | mac[2]) != 0x9BF;
    lo     = ((mac[3] << 16) | (mac[4] << 8)) | mac[5];
    o->h10 = Rand32Next(&rc, 1000);
    o->a   = 0;
    if (o->h12 == 0) {
        o->b = 0;
        while (o->b == 0) {
            lo2 = Rand32Next(&rc, 0);
            while (lo2 == 0) {
                lo2 = Rand32Next(&rc, 0);
            }
            o->h12 = lo2;
            o->b   = DWCi_Util_WiFiIdScrambleUid(o->h12, lo, flag, 0);
        }
    } else {
        o->b = 0;
        while (o->b == 0) {
            o->h12++;
            o->b = DWCi_Util_WiFiIdScrambleUid(o->h12, lo, flag, 0);
        }
    }
    return 1;
}
