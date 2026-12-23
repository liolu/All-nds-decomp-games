/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d7f0();  /* extern */
M2C_UNK func_0203fd74();                      /* extern */
extern M2C_UNK data_021a0530;

void *func_02149144(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(&data_021a0530, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(&data_021a0530, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_021a0530, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&data_021a0530, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&data_021a0530, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_021a0530, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0203fd74(arg0 + 0x28);
    func_0200d7f0(arg0 + 0x38, 3, 0, 0, 3);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x39D;
    return arg0;
}
