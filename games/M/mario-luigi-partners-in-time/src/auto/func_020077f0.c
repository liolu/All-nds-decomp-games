/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cc58();           /* extern */
M2C_UNK func_0202cd2c();           /* extern */
extern u32 data_0205a054;

void func_020077f0(u32 arg0) {
    if (data_0205a054 == 0) {
        return;
    }
    if ((u32) data_0205a054 < arg0) {
        func_0202cd2c(data_0205a054, arg0, 0x324);
        return;
    }
    func_0202cc58(data_0205a054, arg0, 0x324);
}
