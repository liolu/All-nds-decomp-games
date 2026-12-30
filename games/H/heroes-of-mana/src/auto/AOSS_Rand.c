/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} RtcTm;

extern s32 sAossRandSeeded;
extern s32 sAossRandState[];
extern s32 RTC_GetTime(RtcTm *);
extern void AOSS_Memset(void *, s32, s32);

u16 AOSS_Rand(void) {
    RtcTm tm;
    s32 seed;
    s32 *st;

    if (sAossRandSeeded == 0) {
        seed = 0;
        AOSS_Memset(&tm, 0, 12);
        if (RTC_GetTime(&tm) == 0) {
            seed += tm.a << 10;
            seed += tm.b << 3;
            seed += tm.c;
        }
        st              = sAossRandState;
        st[0]           = seed;
        st[1]           = 0x5D588B65;
        st[2]           = 0x269EC3;
        sAossRandSeeded = 1;
    }
    st    = sAossRandState;
    seed  = st[2] + st[1] * st[0];
    st[0] = seed;
    return (u16) ((((u32) seed >> 16) * 0x7FFF) >> 16);
}
