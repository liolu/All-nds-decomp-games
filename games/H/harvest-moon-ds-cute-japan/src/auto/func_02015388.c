/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014cf0();                    /* extern */
M2C_UNK func_020167d4();                            /* extern */
M2C_UNK func_0202bd6c();     /* extern */
M2C_UNK func_0214ac84();           /* extern */
M2C_UNK func_0214c7ec();                /* extern */
extern s32 data_021ed718;
extern M2C_UNK func_0214af84;

void func_02015388(s32 arg0) {
    s32 var_r4;

    func_020167d4();
    func_0214c7ec(arg0 + 0x26F4, 0x3000);
    func_0214ac84(arg0 + 0x26F4, data_021ed718 << 5, 0x3000);
    func_0202bd6c(arg0 + 0x56F4, &func_0214af84, 0);
    var_r4 = 0;
    do {
        func_02014cf0(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x12);
}
