#include "m2c.h"

M2C_UNK func_02011d80();                            /* extern */
M2C_UNK func_0201ba38(s32);                         /* extern */
M2C_UNK func_02025748(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02064790(s32, s32);                    /* extern */
M2C_UNK func_0212b20c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0212cb88(s32, M2C_UNK);                /* extern */
extern s32 data_0216c99c;
extern M2C_UNK func_0212af0c;

void func_020641e4(s32 arg0) {
    s32 var_r5;

    func_02011d80();
    func_0201ba38(arg0 + 0x2510);
    func_0212cb88(arg0 + 0x464C, 0x3000);
    func_0212b20c(arg0 + 0x464C, data_0216c99c << 5, 0x3000);
    func_02025748(arg0 + 0x764C, &func_0212af0c, 0);
    var_r5 = 0;
    do {
        func_02064790(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
