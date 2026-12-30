#include "m2c.h"

typedef struct WMDataSharingInfo {
    u8 pad_0[0x80E];
    u16 aidBitmap;
    u8 pad_810[0x6];
    u16 port;
    u8 pad_818[0x4];
    u16 state;
} WMDataSharingInfo;

s32 WMi_CheckStateEx(s32, s32, s32);
s32 WM_SetPortCallback(u16, s32, s32);

s32 WM_EndDataSharing(WMDataSharingInfo *dataSharingInfo) {
    s32 result;

    result = WMi_CheckStateEx(2, 9, 0xA);
    if (result != 0) {
        return result;
    }
    if (dataSharingInfo == NULL) {
        return 6;
    }
    if (dataSharingInfo->aidBitmap == 0) {
        return 3;
    }
    WM_SetPortCallback(dataSharingInfo->port, 0, 0);
    dataSharingInfo->aidBitmap = 0;
    dataSharingInfo->state     = 0;
    return 0;
}
