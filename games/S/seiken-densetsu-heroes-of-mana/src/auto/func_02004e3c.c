#include "m2c.h"

extern void *data_020394c0;

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void func_02004e3c(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_020394c0, s32 *, 0x84) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
