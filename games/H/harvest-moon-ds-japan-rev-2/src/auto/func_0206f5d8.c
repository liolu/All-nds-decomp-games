/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02013bf8();                            /* extern */
M2C_UNK func_0201f5ac();                         /* extern */
M2C_UNK func_02029ba0();     /* extern */
M2C_UNK func_0206eef0();                    /* extern */
M2C_UNK func_0214118c();           /* extern */
M2C_UNK func_02142d54();                /* extern */
extern s32 data_021c0dd8;
extern M2C_UNK func_021414cc;

void func_0206f5d8(s32 arg0) {
    s32 var_r5;

    func_02013bf8();
    func_0201f5ac(arg0 + 0x2510);
    func_02142d54(arg0 + 0x464C, 0x3000);
    func_0214118c(arg0 + 0x464C, data_021c0dd8 << 5, 0x3000);
    func_02029ba0(arg0 + 0x764C, &func_021414cc, 0);
    var_r5 = 0;
    do {
        func_0206eef0(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
