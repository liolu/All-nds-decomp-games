#include "m2c.h"

M2C_UNK OSi_RemoveSpecifiedLinkFromQueue(s32, void *);

M2C_UNK func_0204ff1c(void *);

M2C_UNK OS_WakeupThread(void *);

M2C_UNK func_02050398();

M2C_UNK OS_DisableScheduler();

M2C_UNK OS_EnableScheduler();

M2C_UNK OSi_UnlockAllMutex(void *);

M2C_UNK OS_Terminate();

extern M2C_UNK data_021b0440;

M2C_UNK func_0204fd64(s32, void *);

s32 func_020517d0();

M2C_UNK func_020517e4(s32);

void func_02050290(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020517d0();
    temp_r5 = *M2C_FIELD(&data_021b0440, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0204fd64(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02050398();
    func_020517e4(temp_r4);
}
