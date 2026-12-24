#include "m2c.h"

extern M2C_UNK data_020f8f88;

M2C_UNK *func_0207bca0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg1 < 1) || (arg1 > 0xA)) {
        return &data_020f8f88;
    }
    if ((arg3 < 0) || (arg3 >= (s32) M2C_FIELD(arg0, s16 *, 0xC20)) || ((arg0 + 0x820) == NULL)) {
        return &data_020f8f88;
    }
    return M2C_FIELD((arg0 + (arg3 * 4)), M2C_UNK **, 0x820);
}
