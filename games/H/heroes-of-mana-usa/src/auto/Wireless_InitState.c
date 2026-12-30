#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u32 unk_0 : 22;
    u32 mapId : 8;
    u32 unk_30 : 2;
} SavedMapIdWord;

typedef struct {
    u8 pad_0[0x2C];
    u16 unk_2C;
} SetupPageTail;

s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void Wireless_BuildOwnMapList(void);
void Wireless_ClearPeerList(void);
void Wireless_InitFloatingSprite(s32);
extern SetupPageTail sWirelessSetupPage3Tail;
extern WirelessWorkBase sWirelessWorkBase;

void Wireless_InitState(void) {
    u8 calibrate[8];
    s32 i;
    s32 offset;
    s32 mapId;

    sWirelessWorkBase.unk_C28_24       = 0;
    sWirelessWorkBase.unk_C28_25       = 1;
    sWirelessWorkBase.unk_C28_26       = 1;
    sWirelessWorkBase.unk_C28_31       = 0;
    sWirelessState.unk_498_3           = 0;
    sWirelessState.unk_A88_0           = 0;
    sWirelessState.unk_A88_2           = 0;
    sWirelessState.commonSpritesLoaded = 0;
    sWirelessState.unk_A88_3           = 0;
    sWirelessState.unk_A88_4           = 0;
    sWirelessState.unk_A88_5           = 0;
    sWirelessState.unk_A88_6           = 0;
    sWirelessState.unk_A88_8           = 0xFF;
    sWirelessSetupPage3Tail.unk_2C     = 0;
    sWirelessState.previewLoaded       = 0;
    sWirelessState.unk_130_18          = 0;
    sWirelessState.unk_130_16          = 0;
    sWirelessState.unk_130_17          = 0;
    sWirelessState.unk_134             = 0;
    sWirelessState.unk_54_16           = 0;
    sWirelessState.unk_54_17           = 0;
    sWirelessState.unk_54_18           = 0;
    sWirelessState.unk_E4_16           = 0;
    sWirelessState.unk_E4_17           = 0;
    sWirelessState.unk_E4_18           = 0;
    sWirelessState.unk_C_16            = 0;
    sWirelessState.unk_C_17            = 0;
    sWirelessState.unk_C_18            = 0;
    sWirelessState.unk_9C_16           = 0;
    sWirelessState.unk_9C_17           = 0;
    sWirelessState.unk_9C_18           = 0;
    sWirelessState.unk_8_16            = 0;
    sWirelessState.unk_8_17            = 0;
    sWirelessState.unk_8_18            = 0;
    sWirelessState.unk_0               = 0x31;
    sWirelessState.unk_130_0           = 0x31;
    sWirelessState.unk_54_0            = 0x31;
    sWirelessState.unk_E4_0            = 0x31;
    sWirelessState.unk_C_0             = 0x31;
    sWirelessState.unk_9C_0            = 0x31;
    sWirelessWorkBase.unk_C28_27       = 0;
    sWirelessWorkBase.unk_C28_28       = 0;
    sWirelessWorkBase.unk_C28_30       = 0;
    sWirelessWorkBase.unk_C2C_0        = 0;
    sWirelessState.unk_498_2           = 0;
    for (i = 0; i < 9; i++) {
        Wireless_InitFloatingSprite(i);
    }
    Wireless_ClearPeerList();
    mapId  = 0x32;
    offset = 0x3E8;
    do {
        s32 current = mapId;
        mapId++;
        ((SavedMapIdWord *) (((u8 *) gGameData->save) + offset + 0x10))->mapId = (u8) current;
        offset += 0x14;
    } while (mapId <= 0x5C);
    Wireless_BuildOwnMapList();
    if (TP_GetUserInfo(calibrate) == 0) {
        return;
    }
    TP_SetCalibrateParam(calibrate);
}
