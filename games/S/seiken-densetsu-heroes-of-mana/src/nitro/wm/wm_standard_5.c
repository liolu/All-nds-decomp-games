#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32);

void *WMi_GetSystemWork();

s32 WMi_CheckStateEx(s32, s32);
s32 WMi_StartParentEx(s32, s32);

s32 WmCheckParentParameter(void *param) {
    u16 channel;
    u16 beaconPeriod;

    if ((u32) M2C_FIELD(param, u16 *, 4) > 0x70U) {
        return 0;
    }
    beaconPeriod = M2C_FIELD(param, u16 *, 0x18);
    if (((u32) beaconPeriod < 0xAU) || ((u32) beaconPeriod > 0x3E8U)) {
        return 0;
    }
    channel = M2C_FIELD(param, u16 *, 0x32);
    if (((u32) channel < 1U) || ((u32) channel > 0xEU)) {
        return 0;
    }
    return 1;
}

s32 WMi_StartParentEx(s32 param, s32 powerSave) {
    s32 channel;
    s32 sendResult;
    void *systemWork;

    channel = WMi_CheckStateEx(1, 2);
    if (channel != 0) {
        return channel;
    }
    systemWork                          = WMi_GetSystemWork();
    M2C_FIELD(systemWork, s16 *, 0x150) = 0;
    M2C_FIELD(systemWork, s32 *, 0x14C) = 0;
    WMi_SetCallbackTable(8, param);
    sendResult = WMi_SendCommand(8, 1, powerSave);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

void WM_StartParent(s32 param) {
    WMi_StartParentEx(param, 1);
}
