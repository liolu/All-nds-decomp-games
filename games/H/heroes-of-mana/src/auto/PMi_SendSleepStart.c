#include "m2c.h"
#include "system_state.h"
s32 PMi_Lock();
s32 PMi_SendPxiData(s32);
s32 PMi_SetLCDPower(s32, s32, s32, s32);
extern PMWork PMi_Work;
s32 PMi_SendSleepStart(s32 trigger, u32 keyPattern) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_Work.sleepStartDone = 0;
    PMi_SendPxiData(0x03006000);
    while (M2C_FIELD(&PMi_Work, volatile s32 *, 4) == 0) {
    }
    PMi_Work.sleepStartDone = 0;
    PMi_Work.lcdPowerDone   = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((trigger & 0xFF) | 0x02006100);
    PMi_SendPxiData(((keyPattern << 16) >> 16) | 0x01010000);
    return 0;
}
