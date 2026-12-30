#include "m2c.h"

M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern void *data_ov123_020e47c8;

s32 WifiSetupSystem_QueueUpload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 9);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xA);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xB);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xC);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xD);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xE);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x29);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x2A);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x25);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x26);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x27);
    return 1;
}
