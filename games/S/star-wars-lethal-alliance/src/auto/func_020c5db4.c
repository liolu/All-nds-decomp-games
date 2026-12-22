#include "m2c.h"

void func_020c5db4(void *arg0, void **arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg1, M2C_UNK(**)(void **, s32, s32, s32, s32, s32),
              0x4C)(arg1, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x14),
                    M2C_FIELD(arg0, s32 *, 0x1C), arg3);
}
