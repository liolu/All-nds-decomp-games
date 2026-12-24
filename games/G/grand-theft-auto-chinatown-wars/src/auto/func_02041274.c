/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff87d4();                         /* extern */
extern M2C_UNK data_0215ad94;

void func_02041274(void *arg0) {
    func_01ff87d4(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x50);
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
