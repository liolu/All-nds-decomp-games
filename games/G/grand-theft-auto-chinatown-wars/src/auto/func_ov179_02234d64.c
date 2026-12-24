/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
s32 func_0200bd04();             /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_ov179_02234e3c();                /* extern */
extern M2C_UNK data_021721ac;
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov179_02235ae8;
extern M2C_UNK data_ov179_02235afc;
extern M2C_UNK data_ov179_02235b14;
extern M2C_UNK data_ov179_02235b34;
extern M2C_UNK data_ov179_02235b4c;

void func_ov179_02234d64(void *arg0) {
    s32 var_r0;

    func_020545e8();
    M2C_FIELD(&data_021721ac, s8 *, 7) = 0;
    var_r0                             = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, &data_ov179_02235ae8, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0;
    func_02008ec4(&data_02178a30, 1, &data_ov179_02235afc);
    func_020076fc(&data_027e0118, 1, &data_ov179_02235b14);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_ov179_02234e3c(arg0);
    func_02008758(&data_02178a30, 1, 1, &data_ov179_02235b34, &data_ov179_02235b4c, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    func_020a83f8(&data_021ec7a8, 0x152, 0, 0x3B9AC9FF, 1, 1, 0);
}
