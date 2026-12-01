#include "m2c.h"

M2C_UNK func_0204f238();

M2C_UNK func_020517e4(s32);

M2C_UNK WaitByLoop(M2C_UNK);

s32 func_02053674(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK OS_SetDPermissionsForProtectionRegion(M2C_UNK, M2C_UNK);

s32 OS_DisableInterrupts();

s32 CTRDG_IsOptionCartridge();

extern s32 CTRDGi_EnableFlag;

void func_02058c00(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_0204f238(arg0);
    }
    func_020517e4(M2C_FIELD(arg1, s32 *, 4));
}
