/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02013ca4();                            /* extern */
M2C_UNK func_0201f73c();                         /* extern */
M2C_UNK func_02029d90();     /* extern */
M2C_UNK func_0206f8e0();                    /* extern */
M2C_UNK func_02143070();           /* extern */
M2C_UNK func_02144c38();                /* extern */
extern s32 data_021c29d8;
extern M2C_UNK func_021433b0;

void func_0206ffc4(s32 arg0) {
    s32 var_r5;

    func_02013ca4();
    func_0201f73c(arg0 + 0x2510);
    func_02144c38(arg0 + 0x464C, 0x3000);
    func_02143070(arg0 + 0x464C, data_021c29d8 << 5, 0x3000);
    func_02029d90(arg0 + 0x764C, &func_021433b0, 0);
    var_r5 = 0;
    do {
        func_0206f8e0(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
