/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020144c8();                            /* extern */
M2C_UNK func_02029ba0();     /* extern */
M2C_UNK func_0203c8cc();                    /* extern */
M2C_UNK func_0214118c();           /* extern */
M2C_UNK func_02142d54();                /* extern */
extern s32 data_021c0dd8;
extern M2C_UNK func_021414cc;

void func_0203d03c(s32 arg0) {
    s32 var_r4;

    func_020144c8();
    func_02142d54(arg0 + 0x2754, 0x3000);
    func_0214118c(arg0 + 0x2754, data_021c0dd8 << 5, 0x3000);
    func_02029ba0(arg0 + 0x5754, &func_021414cc, 0);
    var_r4 = 0;
    do {
        func_0203c8cc(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x15);
}
