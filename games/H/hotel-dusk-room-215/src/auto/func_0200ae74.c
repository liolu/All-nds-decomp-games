#include "m2c.h"

typedef struct {
    s32 w[8];
} Copy32;

extern M2C_UNK data_020ddf6c;

void func_0200ae74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[8];

    *(Copy32 *) sp0   = *(Copy32 *) &data_020ddf6c;
    *(M2C_UNK *) arg2 = (s32) * (s32 *) ((s8 *) sp0 + (arg0 * 0x10) + (arg1 * 8));
    *(M2C_UNK *) arg3 = (s32) * (s32 *) (((s8 *) sp0 + 4) + (arg0 * 0x10) + (arg1 * 8));
}
