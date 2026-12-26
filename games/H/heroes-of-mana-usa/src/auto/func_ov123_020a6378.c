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

extern void func_0200f510(void);
void func_ov123_020a5a9c(O *o);
void RTC_Init(void);
s32 func_02016554(RtcBuf *);
s32 RTC_GetTime(RtcBuf *);
s64 RTC_ConvertDateTimeToSecond(RtcBuf *, RtcBuf *);
s32 func_0200f498(void);
void OS_GetMacAddress(u8 *);
s64 func_ov123_020a655c(u16, u32, u8, s32);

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

s32 func_ov123_020a6378(O *o) {
    u8 mac[8];
    RtcBuf date;
    RtcBuf time;
    s64 sec;
    Rand32 rc;
    u8 flag;
    u32 lo;
    u32 lo2;

    func_ov123_020a5a9c(o);
    RTC_Init();
    if (func_02016554(&date) != 0) {
        return 0;
    }
    if (RTC_GetTime(&time) != 0) {
        return 0;
    }
    sec = RTC_ConvertDateTimeToSecond(&date, &time);
    if (sec < 0) {
        return 0;
    }
    if (func_0200f498() != 0) {
        sec += (u32) func_0200f510;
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
            o->b   = func_ov123_020a655c(o->h12, lo, flag, 0);
        }
    } else {
        o->b = 0;
        while (o->b == 0) {
            o->h12++;
            o->b = func_ov123_020a655c(o->h12, lo, flag, 0);
        }
    }
    return 1;
}
