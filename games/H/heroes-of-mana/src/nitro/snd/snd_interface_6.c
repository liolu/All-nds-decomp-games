#include "m2c.h"

s32 PushCommand_impl(s32, s32, s32, s32, s32);

void SND_SetOutputSelector(s32 value, s32 value2, s32 value3, s32 value4) {
    PushCommand_impl(0x19, value, value2, value3, value4);
}

void SND_SetMasterPan(s32 value) {
    PushCommand_impl(0x18, value, 0, 0, 0);
}

void SND_ResetMasterPan(void) {
    PushCommand_impl(0x18, -1, 0, 0, 0);
}

void SNDi_SetPlayerParam(s32 value, s32 value2, s32 value3, s32 value4) {
    PushCommand_impl(6, value, value2, value3, value4);
}
