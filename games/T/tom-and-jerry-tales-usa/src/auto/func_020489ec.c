#include "m2c.h"

M2C_UNK NNS_FndInitList(s32, M2C_UNK);

s32 func_020489ec(s32 *);

M2C_UNK func_02046768(void *, s32);

s32 func_02046ba0(s32, M2C_UNK, M2C_UNK);

M2C_UNK func_020489a8();

M2C_UNK func_02052af0(M2C_UNK);

M2C_UNK SND_WaitForCommandProc(s32);

s32 SND_GetCurrentCommandTag();

s32 func_020489ec(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_02046ba0(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020489a8();
    func_02046768(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
