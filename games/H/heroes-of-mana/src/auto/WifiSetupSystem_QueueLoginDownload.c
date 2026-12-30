#include "m2c.h"

M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern void *data_ov123_020e47e8;

s32 WifiSetupSystem_QueueLoginDownload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 1);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 3);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 4);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 6);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 7);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 9);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0xA);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0xB);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0xC);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0xD);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 0xE);
    return 1;
}
