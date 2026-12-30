#include "m2c.h"

M2C_UNK Sound_SetStereoDefault();
M2C_UNK NNS_SndInit();
void *OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK OS_Terminate();
M2C_UNK MIi_CpuClear16(M2C_UNK, void *, M2C_UNK);
extern void *data_0203678c;

void Sound_InitSystem(void) {
    void *temp_r0;

    temp_r0       = OS_AllocFromHeap(0, -1, 0xB0);
    data_0203678c = temp_r0;
    if (temp_r0 == NULL) {
        OS_Terminate();
    }
    MIi_CpuClear16(0, data_0203678c, 0xB0);
    M2C_FIELD(data_0203678c, void **, 0x98) = OS_AllocFromHeap(0, -1, 0xB0000);
    if (M2C_FIELD(data_0203678c, void **, 0x98) == NULL) {
        OS_Terminate();
    }
    MIi_CpuClear16(0, M2C_FIELD(data_0203678c, void **, 0x98), 0xB0000);
    M2C_FIELD(data_0203678c, s32 *, 0xAC) = (s32) ((M2C_FIELD(data_0203678c, s32 *, 0xAC) & ~0x7F) | 0x7F);
    M2C_FIELD(data_0203678c, s32 *, 0xAC) = (s32) ((M2C_FIELD(data_0203678c, s32 *, 0xAC) & ~0x3F80) | 0x3F80);
    NNS_SndInit();
    Sound_SetStereoDefault();
}
