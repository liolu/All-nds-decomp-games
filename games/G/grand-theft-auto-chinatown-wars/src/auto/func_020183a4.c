/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004618();         /* extern */
M2C_UNK func_0200dfa4();         /* extern */
M2C_UNK func_0201d824();                   /* extern */
M2C_UNK func_0201d87c(); /* extern */
M2C_UNK func_02148c30(); /* extern */
extern M2C_UNK data_02171600;
extern s32 data_02171948;
extern M2C_UNK data_02171980;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_027e00c4;
extern M2C_UNK func_0201d838;

void func_020183a4(s32 arg0, void *arg1) {
    s32 var_r1;
    s32 var_r1_2;

    if (!(1 & data_02171948)) {
        func_0201d824(&data_02171980);
        func_02148c30(&data_02171980, &func_0201d838, &data_02171600);
        data_02171948 |= 1;
    }
    func_0201d87c(&data_02171980, arg0, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14),
                  M2C_FIELD(arg1, s32 *, 0x18));
    if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02004618(&data_021726e0, var_r1, arg0);
    if (M2C_FIELD(arg1, u8 *, 0x1D) != 0) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0200dfa4(&data_027e00c4, var_r1_2, arg0);
}
