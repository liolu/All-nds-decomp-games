/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();              /* extern */
M2C_UNK func_ov018_02220d38();                   /* extern */
s32 func_ov018_02221690();                  /* extern */
s32 func_ov018_02221698();                       /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov018_02221604(s32 arg0) {
    s32 var_r4;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov018_02220d38(arg0 + 0x84);
    func_ov018_02220d38(arg0 + 0x11C);
    func_ov018_02220d38(arg0 + 0xD0);
    func_ov018_02220d38(arg0 + 0x38);
    func_020a7e3c(&data_021ec7a8, 0, 1);
    func_020a7e3c(&data_021ec7a8, 1, 1);
    var_r4 = 0;
    if (func_ov018_02221698(arg0 + 0x178) > 0) {
        do {
            func_020a8534(&data_021ec7a8, func_ov018_02221690(arg0 + 0x178, var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov018_02221698(arg0 + 0x178));
    }
    func_020170a4(0);
    func_02016c80(arg0 + 0x2C);
}
