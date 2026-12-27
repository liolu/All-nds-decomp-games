/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201437c();                            /* extern */
M2C_UNK func_02021530();                         /* extern */
M2C_UNK func_0202bd6c();     /* extern */
M2C_UNK func_02071cb4();                    /* extern */
M2C_UNK func_0214ac84();           /* extern */
M2C_UNK func_0214c7ec();                /* extern */
extern s32 data_021ed718;
extern M2C_UNK func_0214af84;

void func_0207239c(s32 arg0) {
    s32 var_r5;

    func_0201437c();
    func_02021530(arg0 + 0x2510);
    func_0214c7ec(arg0 + 0x464C, 0x3000);
    func_0214ac84(arg0 + 0x464C, data_021ed718 << 5, 0x3000);
    func_0202bd6c(arg0 + 0x764C, &func_0214af84, 0);
    var_r5 = 0;
    do {
        func_02071cb4(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
