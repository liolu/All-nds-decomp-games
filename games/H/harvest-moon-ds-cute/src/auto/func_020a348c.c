#include "m2c.h"

extern void *data_021cf9ac;

void func_020a348c(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021cf9ac, s8 *, 0xC) = (s8) ((arg0 * 0x1E) + arg1);
}
