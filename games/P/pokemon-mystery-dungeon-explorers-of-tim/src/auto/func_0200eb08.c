#include "m2c.h"

extern void *data_020a7e8c;

void func_0200eb08(s8 arg0) {
    M2C_FIELD(data_020a7e8c, s8 *, 0x25C)  = arg0;
    M2C_FIELD(data_020a7e8c, s32 *, 0x258) = (s32) ((arg0 * 0x12C) + (s32) data_020a7e8c);
}
