/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_ov020_0222165c();                   /* extern */
s32 func_ov020_02223e84();                       /* extern */
M2C_UNK func_ov020_02223e94();                   /* extern */
M2C_UNK func_ov020_02225190();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov020_02225000(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x204;
    do {
        if (func_ov020_02223e84(var_r5) != 0) {
            func_ov020_0222165c(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x80;
    } while (var_r4 < 5);
    func_ov020_02223e94(arg0 + 0x484);
    if (func_020a28f8(arg0 + 0x77C) != 0) {
        func_020a28d4(arg0 + 0x77C);
    }
    if (func_020a28f8(arg0 + 0x780) != 0) {
        func_020a28d4(arg0 + 0x780);
    }
    func_020a8454(&data_021ec7a8);
    func_020a86d0(&data_021ec7a8);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_ov020_02225190(arg0);
}
