/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                             /* extern */
M2C_UNK func_020a257c();                         /* extern */
M2C_UNK func_020a267c();                    /* extern */
M2C_UNK func_020a26f4();                         /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_ov058_022275ec();              /* extern */
M2C_UNK func_ov058_02227f60();                      /* extern */
M2C_UNK func_ov058_02227f7c();                   /* extern */
M2C_UNK func_ov058_0222b00c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov058_0222af80(s32 arg0) {
    s32 var_r4;

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    var_r4 = 0;
    do {
        func_ov058_022275ec(arg0 + 0x316C, var_r4);
        func_ov058_02227f60();
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov058_0222b00c(arg0);
    if (func_020a2488(arg0 + 0x1068) != 0) {
        func_020a267c(arg0 + 0x1068, 0);
        func_020a26f4(arg0 + 0x1068);
        func_020a257c(arg0 + 0x1068);
    }
    func_ov058_02227f7c(arg0 + 0x3430);
}
