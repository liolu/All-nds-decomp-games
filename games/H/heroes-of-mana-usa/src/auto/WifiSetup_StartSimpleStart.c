/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 w[58];
} Blk;

typedef struct OSThread OSThread;

void OS_CreateThread(OSThread *t, void (*f)(void *), void *arg, void *stack, u32 size, u32 prio);
void OS_WakeupThreadDirect(OSThread *t);
s32 OS_IsThreadAvailable(void);
void WifiSetup_NotifyState(void);
s32 WifiSetup_GetTimeMs(void);
s32 WifiSetupLink_Open(s32);
void WifiSetup_SimpleStartThread(void *);

extern u32 data_ov123_020dd558;
extern s32 data_ov123_020dd55c;
extern s32 data_ov123_020dd560;
extern u8 *(*data_ov123_020e3014)(u32);
extern s32 data_ov123_020e301c;
extern s32 data_ov123_020e3020;
extern u8 *data_ov123_020e3040;
extern s32 data_ov123_020e3048;
extern s32 data_ov123_020e3074;
extern s32 data_ov123_020e3084;
extern s32 data_ov123_020e3088;
extern s32 data_ov123_020e308c;
extern OSThread data_ov123_020e3148;
extern Blk data_ov123_020e3208;

s32 WifiSetup_StartSimpleStart(u32 prio, s32 a1, s32 a2, u8 *(*alloc)(u32), s32 a4, u32 size) {
    s32 r;

    if (data_ov123_020e3048 >= 1 && data_ov123_020e3048 <= 5) {
        return -10;
    }
    data_ov123_020dd560 = a1;
    data_ov123_020e3048 = 7;
    data_ov123_020e308c = a2;
    data_ov123_020e3014 = alloc;
    data_ov123_020e301c = a4;
    data_ov123_020dd558 = size;
    r                   = WifiSetupLink_Open(a1);
    data_ov123_020e3084 = 1;
    if (r < 0) {
        data_ov123_020e3088 = r;
        return r;
    }
    data_ov123_020e3040 = data_ov123_020e3014(data_ov123_020dd558);
    if (data_ov123_020e3040 == 0) {
        data_ov123_020e3088 = -1;
        return -1;
    }
    if (OS_IsThreadAvailable() != 1) {
        data_ov123_020e3088 = -9;
        return -9;
    }
    OS_CreateThread(&data_ov123_020e3148, WifiSetup_SimpleStartThread, 0, data_ov123_020e3040 + (data_ov123_020dd558 & ~7),
                    data_ov123_020dd558, prio);
    data_ov123_020e3048 = 1;
    data_ov123_020dd55c = WifiSetup_GetTimeMs() + 60000;
    data_ov123_020e3020 = 0;
    __builtin__clear(&data_ov123_020e3208, sizeof(Blk));
    WifiSetup_NotifyState();
    OS_WakeupThreadDirect(&data_ov123_020e3148);
    data_ov123_020e3074 = 1;
    return 1;
}
