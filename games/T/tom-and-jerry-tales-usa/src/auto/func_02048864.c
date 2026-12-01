#include "m2c.h"

M2C_UNK NNS_FndAppendListObject(s32, void *);

s32 NNS_FndGetPrevListObject(void *, M2C_UNK);

void *NNS_FndAllocFromFrmHeapEx(s32, s32, M2C_UNK);

s32 func_02046c38(s32, u16);

M2C_UNK func_02046c88(s32, M2C_UNK);

s32 func_020489ec(void *);

s32 func_02048864(void *arg0) {
    if (func_02046c38(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_020489ec(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02046c88(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
