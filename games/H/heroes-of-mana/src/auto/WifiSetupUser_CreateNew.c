#include "m2c.h"

extern void MI_CpuFill8(void *, s32, s32);
extern s32 RTC_GetTime(s32 *);
extern void WifiSetup_DWC_CreateUserData(void *, s32);
extern void WifiSetup_DWC_ReportUserData(void *);

void WifiSetupUser_CreateNew(u8 *user) {
    s32 time[3];
    s32 seed;

    WifiSetup_DWC_CreateUserData(user + 4, 0x41484550);
    WifiSetup_DWC_ReportUserData(user + 4);
    if (RTC_GetTime(time) != 0) {
        seed = *(s32 *) (user + 4);
    } else {
        seed                   = *(s32 *) (user + 4);
        *(s32 *) (user + 0x44) = seed;
        seed += time[0];
        *(s32 *) (user + 0x44) = seed;
        seed += time[1];
        *(s32 *) (user + 0x44) = seed;
        seed += time[2];
    }
    *(s32 *) (user + 0x44) = seed;
    *(s32 *) (user + 0x48) = 0;
    *(u8 *) (user + 0x4C)  = 0;
    *(u8 *) (user + 0x4D)  = 0;
    *(u8 *) (user + 0x4E)  = 0;
    *(u8 *) (user + 0x4F)  = 0;
    MI_CpuFill8(user + 0x50, 0, 0x4C);
}
