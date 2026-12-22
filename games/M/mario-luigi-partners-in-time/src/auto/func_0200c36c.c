/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cc58();     /* extern */
M2C_UNK func_0202cd2c();     /* extern */
extern M2C_UNK data_020509c4;

void func_0200c36c(u32 arg0) {
    if ((u32) &data_020509c4 < arg0) {
        func_0202cd2c(&data_020509c4, arg0, 0x58);
        return;
    }
    func_0202cc58(&data_020509c4, arg0, 0x58);
}
