#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"
extern WifiWorkTail sWifiWorkTail;
extern WifiListWork sWifiListWork;
extern WifiOnlineData sWifiOnlineData;
extern WifiList4InitBase sWifiList4InitBase;
extern int TP_GetUserInfo(void *);
extern void TP_SetCalibrateParam(void *);

void Wifi_InitState(void) {
    int calibration[2];
    int mapId;
    int offset;
    sWifiWorkTail.unk_8C0_25          = 1;
    sWifiWorkTail.unk_8C0_26          = 1;
    sWifiWorkTail.unk_8C0_24          = 0;
    sWifiWorkTail.unk_8C4_0           = 0;
    sWifiWorkTail.unk_8C0_29          = 0;
    sWifiWorkTail.unk_8C0_30          = 0;
    sWifiWorkTail.unk_8C4_1           = 0;
    sWifiWorkTail.unk_8C4_2           = 0;
    sWifiWorkTail.unk_8C0_31          = 0;
    sWifiListWork.unk_4               = 0;
    sWifiListWork.previewLoaded       = 0;
    sWifiListWork.unk_8_16            = 0;
    sWifiListWork.unk_C               = 0;
    sWifiWorkTail.unk_8C0_27          = 0;
    sWifiWorkTail.unk_8C0_28          = 0;
    sWifiWorkTail.commonSpritesLoaded = 0;
    sWifiWorkTail.unk_8C4_4           = 0;
    sWifiWorkTail.unk_8C8             = 0;
    sWifiWorkTail.unk_8CC             = 0;
    sWifiWorkTail.unk_8C0_8           = 0;
    sWifiWorkTail.unk_8C0_16          = 0;
    sWifiWorkTail.unk_8C4_6           = 1;
    sWifiWorkTail.unk_8C4_7           = 0;
    sWifiWorkTail.unk_8C4_10          = 0;
    sWifiWorkTail.unk_8BC_24          = 0x34;
    sWifiWorkTail.unk_8C0_0           = 0x34;
    sWifiListWork.unk_8_0             = 0x34;
    sWifiWorkTail.unk_8C4_12          = 0;
    sWifiWorkTail.unk_8C4_13          = 0;
    mapId                             = 0x32;
    offset                            = 0x3e8;
    do {
        u32 *record;
        record    = (u32 *) (((s8 *) gGameData->save) + offset);
        record[4] = (record[4] & ~0x3FC00000) | ((u32) ((u8) mapId << 24) >> 2);
        mapId++;
        offset += 0x14;
    } while (mapId <= 0x5c);
    if (TP_GetUserInfo(calibration) != 0) {
        TP_SetCalibrateParam(calibration);
    }
    offset = 0;
    do {
        sWifiOnlineData.catalogLines[offset] = 0;
        offset++;
    } while (offset < 0x20);
    sWifiList4InitBase.unk_D64 = 0;
    sWifiList4InitBase.unk_D68 = 0;
}
