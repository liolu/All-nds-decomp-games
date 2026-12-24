/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov101_02224a54();                   /* extern */
M2C_UNK func_ov101_02226e70();                      /* extern */
M2C_UNK func_ov101_02227198();         /* extern */
M2C_UNK func_ov101_0222728c();              /* extern */
M2C_UNK func_ov101_022272dc();                   /* extern */
M2C_UNK func_ov101_0222731c();                   /* extern */
M2C_UNK func_ov101_0222733c();                   /* extern */
M2C_UNK func_ov101_0222738c();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov101_02227120(s32 arg0) {
    s32 var_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov101_02224a54(arg0 + 0x460);
    func_ov101_02227198(arg0 + 0x490, 0, 1);
    func_ov101_0222728c(arg0 + 0x15E4, 0);
    func_ov101_022272dc(arg0 + 0x18B8);
    func_ov101_0222731c(arg0);
    func_ov101_0222733c(arg0 + 0x19C4);
    var_r5 = 0;
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r5);
        func_ov101_02226e70();
        var_r5 += 1;
    } while (var_r5 < 2);
}
