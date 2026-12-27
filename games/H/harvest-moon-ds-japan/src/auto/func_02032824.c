/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014574();                            /* extern */
M2C_UNK func_02029d90();     /* extern */
M2C_UNK func_0203234c();                    /* extern */
M2C_UNK func_02143070();           /* extern */
M2C_UNK func_02144c38();                /* extern */
extern s32 data_021c29d8;
extern M2C_UNK func_021433b0;

void func_02032824(s32 arg0) {
    s32 var_r4;

    func_02014574();
    func_02144c38(arg0 + 0x23C0, 0x3000);
    func_02143070(arg0 + 0x23C0, data_021c29d8 << 5, 0x3000);
    func_02029d90(arg0 + 0x5568, &func_021433b0, 0);
    var_r4 = 0;
    do {
        func_0203234c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
