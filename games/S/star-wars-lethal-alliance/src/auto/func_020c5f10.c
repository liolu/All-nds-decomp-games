#include "m2c.h"

void func_020c5f10(void *arg0, void **arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg1, M2C_UNK(**)(void **, s32, s32, s32, s32), 0x44)(arg1, (M2C_FIELD(arg0, u16 *, 6) * 0xC) + arg2,
                                                                     (M2C_FIELD(arg0, u16 *, 8) * 0xC) + arg2,
                                                                     M2C_FIELD(arg0, s32 *, 0xC), arg3);
}
