#include "m2c.h"

M2C_UNK func_02013a38();                            /* extern */
M2C_UNK func_02025748(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020373b8(s32, s32);                    /* extern */
M2C_UNK func_0212b20c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0212cb88(s32, M2C_UNK);                /* extern */
extern s32 data_0216c99c;
extern M2C_UNK func_0212af0c;

void func_02036d98(s32 arg0) {
    s32 var_r4;

    func_02013a38();
    func_0212cb88(arg0 + 0x2758, 0x3000);
    func_0212b20c(arg0 + 0x2758, data_0216c99c << 5, 0x3000);
    func_02025748(arg0 + 0x5758, &func_0212af0c, 0);
    var_r4 = 0;
    do {
        func_020373b8(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x15);
}
