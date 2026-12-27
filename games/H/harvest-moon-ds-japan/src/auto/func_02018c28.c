/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014574();                            /* extern */
M2C_UNK func_0201762c();                    /* extern */
M2C_UNK func_0201f73c();                         /* extern */
M2C_UNK func_02029d90();     /* extern */
M2C_UNK func_02143070();           /* extern */
M2C_UNK func_021430d8();           /* extern */
M2C_UNK func_02144c38();                /* extern */
extern s32 data_021c29d8;
extern M2C_UNK func_021433b0;
extern M2C_UNK func_02143418;
extern M2C_UNK func_02143480;
extern M2C_UNK func_021434e8;

void func_02018c28(s32 arg0) {
    s32 temp_r5;
    s32 var_r5;

    func_02014574();
    func_0201f73c(arg0 + 0x23B4);
    func_02144c38(arg0 + 0x78FC, 0x3000);
    temp_r5 = data_021c29d8 << 5;
    func_021430d8(arg0 + 0x78FC, temp_r5, 0x3000);
    func_02029d90(arg0 + 0xB51C, &func_021434e8, 0);
    func_02029d90(arg0 + 0xBB2C, &func_02143418, 0);
    func_02144c38(arg0 + 0x48FC, 0x3000);
    func_02143070(arg0 + 0x48FC, temp_r5, 0x3000);
    func_02029d90(arg0 + 0xA8FC, &func_02143480, 0);
    func_02029d90(arg0 + 0xAF0C, &func_021433b0, 0);
    var_r5 = 3;
    do {
        func_0201762c(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x29);
}
