#include "m2c.h"

M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern void *data_ov123_020e47e8;

void WifiSetupSystem_QueueDisconnect(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 8);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 5);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47e8, s32 *, 0x7AC4), 2);
}
