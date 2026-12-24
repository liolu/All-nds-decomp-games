/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a68();            /* extern */
M2C_UNK func_02011128();         /* extern */
extern M2C_UNK data_021818e4;
extern s32 data_027e02cc;

void func_02009b18(void *arg0, s32 arg1) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) data_027e02cc;
    M2C_FIELD(arg0, s32 *, 0x24) = 3;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r2 - (arg1 << 0xC));
    func_02009a68(arg0, (s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xC, (s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xC);
    func_02011128(&data_021818e4, 0x34C, 0x30);
}
