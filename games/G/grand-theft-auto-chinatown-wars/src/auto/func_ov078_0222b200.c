/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov078_0222b28c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov078_0222b200(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    if (arg1 == 0) {
        func_ov078_0222b28c(arg0, 0);
    }
    var_r4 = 0;
    var_r5 = arg0 + 0x273C;
    do {
        func_020a1674(var_r5, 1);
        func_020a1664(var_r5, 1);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020ad9d0(&data_021ec67c, 6);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
