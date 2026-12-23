/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
s32 func_0204ccc8();                                /* extern */
M2C_UNK func_0204ce14();              /* extern */
extern M2C_UNK data_027e0060;
extern M2C_UNK data_027e0070;
extern M2C_UNK data_027e00c8;
extern M2C_UNK data_027e00e0;
extern M2C_UNK data_027e0108;

s32 func_020421fc(void) {
    s32 var_r4;

    var_r4 = func_020396c4(0x154);
    if (var_r4 != 0) {
        var_r4 = func_0204ccc8();
    }
    func_0204ce14(var_r4, &data_027e00c8);
    func_0204ce14(var_r4, &data_027e00e0);
    func_0204ce14(var_r4, &data_027e0108);
    func_0204ce14(var_r4, &data_027e0060);
    func_0204ce14(var_r4, &data_027e0070);
    return var_r4;
}
