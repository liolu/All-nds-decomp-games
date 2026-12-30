#include "m2c.h"
#include "system_state.h"

s32 Sound_SetStereoDefault();
s32 NNS_SndInit();
void *OS_AllocFromHeap(s32, s32, s32);
s32 OS_Terminate();
s32 MIi_CpuClear16(s32, void *, s32);

void Sound_InitSystem(void) {
    SoundWork *sound;

    sound      = OS_AllocFromHeap(0, -1, sizeof(SoundWork));
    gSoundWork = sound;
    if (sound == NULL) {
        OS_Terminate();
    }
    MIi_CpuClear16(0, gSoundWork, sizeof(SoundWork));
    gSoundWork->heapMemory = OS_AllocFromHeap(0, -1, 0xB0000);
    if (gSoundWork->heapMemory == NULL) {
        OS_Terminate();
    }
    MIi_CpuClear16(0, gSoundWork->heapMemory, 0xB0000);
    gSoundWork->flags = (gSoundWork->flags & ~0x7F) | 0x7F;
    gSoundWork->flags = (gSoundWork->flags & ~0x3F80) | 0x3F80;
    NNS_SndInit();
    Sound_SetStereoDefault();
}
