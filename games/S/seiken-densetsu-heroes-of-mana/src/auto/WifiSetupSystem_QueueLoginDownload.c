#include "m2c.h"

M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern void *data_ov123_020dfca8;

s32 WifiSetupSystem_QueueLoginDownload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 1);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 3);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 4);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 6);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 7);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 9);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xA);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xB);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xC);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xD);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xE);
    return 1;
}
