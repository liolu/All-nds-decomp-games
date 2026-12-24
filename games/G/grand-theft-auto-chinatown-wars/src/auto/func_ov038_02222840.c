/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020b5a88();                   /* extern */
s32 func_020b5ac8();                             /* extern */
M2C_UNK func_020b5b00();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov038_02222840(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C;
    M2C_UNK sp28;
    M2C_UNK sp24;
    u32 var_r2;

    if (func_020b5ac8(arg0 + 0x40) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x40);
    }
    if (func_020b5ac8(arg0 + 0x44) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x44);
    }
    if (arg1 != 0) {
        sp2C = M2C_FIELD(arg0, u32 *, 0x34) + 1;
        func_020a868c(&sp28, &data_021ec7a8, 0x73, arg2, arg3, &sp2C, 0, 0, 0, 0, 2, 0, 0);
        func_020b5b00(arg0 + 0x40, &sp28);
        func_020b5a88(&sp28);
        var_r2 = M2C_FIELD(arg0, u32 *, 0x34);
        if (var_r2 > 3U) {
            var_r2 = 3;
        }
        func_020a866c(&sp24, &data_021ec7a8, var_r2 + 0x74, arg2 + 0xA, arg3, 0, 0, 0);
        func_020b5b00(arg0 + 0x44, &sp24);
        func_020b5a88(&sp24);
    }
}
