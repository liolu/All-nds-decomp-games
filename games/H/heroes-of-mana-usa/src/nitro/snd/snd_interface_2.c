#include "m2c.h"

s32 PushCommand_impl(s32, s32, s32, s32, s32);

s32 SNDi_SetAlarmHandler(s32, s32, s32);

void SND_SetupAlarm(s32 alarmNo, s32 tick, s32 period, s32 handler, s32 handlerArg) {
    PushCommand_impl(0x12, alarmNo, tick, period, SNDi_SetAlarmHandler(alarmNo, handler, handlerArg));
}
