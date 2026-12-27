/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c9b8();   /* extern */
M2C_UNK func_0202caac();            /* extern */
extern u8 data_021c2a14;

void func_0203fa8c(M2C_UNK arg0) {
    M2C_UNK var_r2;

    func_0202caac(arg0, 0xC);
    if (data_021c2a14 != 0) {
        var_r2 = 0x7B;
    } else {
        var_r2 = 0x7C;
    }
    func_0202c9b8(arg0, 2, var_r2);
}
