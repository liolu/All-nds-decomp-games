/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c0dc4();                   /* extern */
M2C_UNK func_020c1528();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov020_02225190(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x76C) != 0) {
        func_020c1528(&data_021ebfe9);
        func_020c0dc4(&data_021ebfe9);
        M2C_FIELD(arg0, u8 *, 0x76C) = 0U;
    }
}
