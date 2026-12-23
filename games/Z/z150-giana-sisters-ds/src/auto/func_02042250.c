/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
s32 func_0204f0e8();                                /* extern */
M2C_UNK func_0204f234();              /* extern */
extern M2C_UNK data_027e0088;
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e00a8;
extern M2C_UNK data_027e00b8;
extern M2C_UNK data_027e00c0;
extern M2C_UNK data_027e0138;

s32 func_02042250(void) {
    s32 var_r4;

    var_r4 = func_020396c4(0x1B4);
    if (var_r4 != 0) {
        var_r4 = func_0204f0e8();
    }
    func_0204f234(var_r4, &data_027e0138);
    func_0204f234(var_r4, &data_027e0088);
    func_0204f234(var_r4, &data_027e0090);
    func_0204f234(var_r4, &data_027e00a8);
    func_0204f234(var_r4, &data_027e00b8);
    func_0204f234(var_r4, &data_027e00c0);
    return var_r4;
}
