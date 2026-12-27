/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e958();   /* extern */
M2C_UNK func_0202ea44();            /* extern */
extern u8 data_021ed754;

void func_02041994(M2C_UNK arg0) {
    M2C_UNK var_r2;

    func_0202ea44(arg0, 0xC);
    if (data_021ed754 != 0) {
        var_r2 = 0x7D;
    } else {
        var_r2 = 0x7E;
    }
    func_0202e958(arg0, 2, var_r2);
}
