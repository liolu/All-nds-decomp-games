/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b9c90();                    /* extern */
M2C_UNK func_ov052_02222278();                      /* extern */
M2C_UNK func_ov052_02222638();                   /* extern */
M2C_UNK func_ov052_02222640();              /* extern */
M2C_UNK func_ov052_02223d94();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov052_022225e0(s32 arg0) {
    s32 var_r5;

    func_020a842c(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020b9c90(arg0 + 0x370, 0);
    func_ov052_02222638(arg0 + 0x2D0);
    func_ov052_02223d94(arg0);
    var_r5 = 0;
    do {
        func_ov052_02222640(arg0 + 0x1C, var_r5);
        func_ov052_02222278();
        var_r5 += 1;
    } while (var_r5 < 2);
}
