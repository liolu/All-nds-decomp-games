#include "m2c.h"

s32 MI_CpuFill8(void *, s32, s32);
extern M2C_UNK sWifiUserVtable;

s32 **WifiSetupUser_Ctor(s32 **user) {
    *user = &sWifiUserVtable;
    MI_CpuFill8((u8 *) user + 4, 0, 0x4C);
    MI_CpuFill8((u8 *) user + 0x50, 0, 0x4C);
    return user;
}
