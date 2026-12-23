/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e98ac();                /* extern */
extern u8 *data_021b4200;

void func_020e99c0(M2C_UNK arg0) {
    if (*data_021b4200 != 0) {
        func_020e98ac(arg0, 1);
    }
}
