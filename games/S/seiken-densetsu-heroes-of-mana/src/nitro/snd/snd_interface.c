#include "m2c.h"

s32 PushCommand_impl(s32, s32, s32, s32, s32);
s32 SNDi_SetPlayerParam(s32, s32, s32, s32);
s32 SNDi_SetTrackParam(s32, s32, s32, s32, s32);

void SND_StopSeq(s32 playerNo) {
    PushCommand_impl(1, playerNo, 0, 0, 0);
}

void SND_PrepareSeq(s32 playerNo, s32 value, s32 value2, s32 value3) {
    PushCommand_impl(2, playerNo, value, value2, value3);
}

void SND_StartPreparedSeq(s32 playerNo) {
    PushCommand_impl(3, playerNo, 0, 0, 0);
}

void SND_SetPlayerVolume(s32 playerNo, s32 value) {
    SNDi_SetPlayerParam(playerNo, 6, value, 2);
}

void SND_SetPlayerChannelPriority(s32 playerNo, s32 value) {
    SNDi_SetPlayerParam(playerNo, 4, value, 1);
}

void SND_SetTrackPitch(s32 playerNo, s32 value, s32 value2) {
    SNDi_SetTrackParam(playerNo, value, 0xC, value2, 2);
}

void SND_SetTrackAllocatableChannel(s32 playerNo, s32 value, s32 value2) {
    PushCommand_impl(9, playerNo, value, value2, 0);
}

void SND_StartTimer(s32 playerNo, s32 value, s32 value2, s32 value3) {
    PushCommand_impl(0xC, playerNo, value, value2, value3);
}
