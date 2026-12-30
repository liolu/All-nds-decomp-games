/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct IdState6144 {
    u8 pad[8];
    u64 id;
    u16 a;
    u16 b;
} IdState6144;

void DWCi_BM_GetWiFiInfo(void);
void RTC_Init(void);
s32 RTC_GetDate(void *date);
s32 RTC_GetTime(void *time);
s64 RTC_ConvertDateTimeToSecond(void *date, void *time);
s32 OS_IsTickAvailable(void);
void OS_GetMacAddress(u8 *mac);
s64 DWCi_Util_WiFiIdScrambleUid(u16 b, u32 key, u8 flag, s32 z);
extern void OS_GetTick(void);

typedef struct Rand6144 {
    u32 x;
    u32 mul;
    u32 add;
} Rand6144;

static inline void rand_init6144(Rand6144 *r, u32 seed) {
    r->x   = seed;
    r->mul = 0x5D588B65;
    r->add = 0x269EC3;
}

static inline u32 rand_next6144(Rand6144 *r, u32 max) {
    r->x = r->mul * r->x + r->add;
    if (max == 0) {
        return r->x;
    }
    return (r->x >> 16) * max >> 16;
}

s32 DWCi_AUTH_RemakeWiFiID(IdState6144 *st) {
    u8 mac[6] = {0};
    u32 date[4];
    u32 time[4];
    s64 sec;
    Rand6144 rnd;
    u8 flag;
    u32 key;
    u32 seed;

    DWCi_BM_GetWiFiInfo();
    RTC_Init();
    if (RTC_GetDate(date) != 0) {
        return 0;
    }
    if (RTC_GetTime(time) != 0) {
        return 0;
    }
    sec = RTC_ConvertDateTimeToSecond(date, time);
    if (sec < 0) {
        return 0;
    }
    if (OS_IsTickAvailable() != 0) {
        sec += (u32) OS_GetTick;
    }
    OS_GetMacAddress(mac);
    rand_init6144(&rnd, sec);
    flag   = ((mac[0] << 16 | mac[1] << 8) | mac[2]) != 0x9BF;
    key    = (mac[3] << 16 | mac[4] << 8) | mac[5];
    st->a  = rand_next6144(&rnd, 1000);
    st->id = 0;
    while (st->id == 0) {
        seed = rand_next6144(&rnd, 0);
        while (seed == 0 || st->b == (u16) seed) {
            seed = rand_next6144(&rnd, 0);
        }
        st->b  = seed;
        st->id = DWCi_Util_WiFiIdScrambleUid(st->b, key, flag, 0);
    }
    return 1;
}
