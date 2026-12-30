#include "m2c.h"

extern s32 sCallbackTable;

void SNDi_IncAlarmId(s32 alarmNo) {
    s32 entry;

    entry                     = (alarmNo * 0xC) + (s32) &sCallbackTable;
    M2C_FIELD(entry, u8 *, 8) = (u8) (M2C_FIELD(entry, u8 *, 8) + 1);
}
