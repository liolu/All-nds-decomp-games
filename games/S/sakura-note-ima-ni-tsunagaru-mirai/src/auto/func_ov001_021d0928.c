#include "m2c.h"

extern M2C_UNK data_ov001_021d26a8;

void func_ov001_021d0928(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d26a8;
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((arg3 + 0xC0) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x20) = 0xC0000;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x800;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
}
