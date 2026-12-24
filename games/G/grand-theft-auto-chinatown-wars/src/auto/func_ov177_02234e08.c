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
M2C_UNK func_ov177_02234f10();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;
extern M2C_UNK data_ov177_02235ce8;
extern M2C_UNK data_ov177_02235d00;
extern M2C_UNK data_ov177_02235d24;
extern M2C_UNK data_ov177_02235d44;
extern M2C_UNK data_ov177_02235d60;
extern M2C_UNK data_ov177_02235d7c;
extern M2C_UNK data_ov177_02235d98;

void func_ov177_02234e08(void *arg0) {
    s32 var_r0;

    func_020545e8();
    var_r0 = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, &data_ov177_02235ce8, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0;
    func_02008ec4(&data_02178a30, 1, &data_ov177_02235d00);
    func_020076fc(&data_027e0118, 1, &data_ov177_02235d24);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_ov177_02234f10(arg0);
    func_02008758(&data_02178a30, 1, 1, &data_ov177_02235d44, &data_ov177_02235d60, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    func_02008758(&data_02178a30, 1, 2, &data_ov177_02235d7c, &data_ov177_02235d98, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    func_020a83f8(&data_021ec7a8, 0x14C, 0, 0x3B9AC9FF, 1, 1, 0);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) data_027e02cc;
}
