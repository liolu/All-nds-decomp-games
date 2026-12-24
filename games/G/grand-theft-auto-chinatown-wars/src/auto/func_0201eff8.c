/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
extern M2C_UNK data_02178a30;

void func_0201eff8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_02008efc(&data_02178a30, 0);
        func_020088d4(&data_02178a30, 0, 2);
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
}
