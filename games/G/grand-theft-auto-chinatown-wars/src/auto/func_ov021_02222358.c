/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                 /* extern */
s32 func_020a84a0();             /* extern */
M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020a86d8();           /* extern */
M2C_UNK func_020b5a88();                   /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b00();           /* extern */
s32 func_ov021_02220bf4();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov021_02222358(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK sp10;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x58) = arg4;
    func_01ff8090(arg0 + 0x88, M2C_FIELD(arg3, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x34) = func_ov021_02220bf4(arg1, 1, -1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0 - func_020a84a0(&data_021ec7a8, 1, arg1));
    M2C_FIELD(arg0, s32 *, 0x2C) = 4;
    M2C_FIELD(arg0, s32 *, 0x50) = 0x40000;
    if (func_020b5ac8(arg0 + 0x64) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x64);
    }
    func_020a866c(&sp10, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x28), 0x46, 1, 0, 0);
    func_020b5b00(arg0 + 0x64, &sp10);
    func_020b5a88(&sp10);
}
