#include "m2c.h"

M2C_UNK func_02046724(s32, M2C_UNK);

s32 func_020489ec(s32 *);

M2C_UNK NNS_FndAppendListObject(void *, s32);

s32 NNS_FndAllocFromFrmHeapEx(s32, M2C_UNK, M2C_UNK);

M2C_UNK InitHeapSection();

M2C_UNK func_02052af0(M2C_UNK);

M2C_UNK SND_WaitForCommandProc(s32);

s32 SND_GetCurrentCommandTag();

s32 func_020489b8(s32 *arg0, s32 arg1) {
    func_02046724(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_020489ec(arg0) != 0) {
        return 1;
    }
    return 0;
}
