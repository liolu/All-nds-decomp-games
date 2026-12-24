/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bfa7c();              /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov053_02223e1c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xDA) == 0) {
        func_020bfa7c(&data_021ebfe9, 0);
        func_020bf1c0(&data_021ebfe9, 0, 0, 0, 1);
        func_020bde74(&data_021ebfe9, 0x32, 0);
        func_020bde44(&data_021ebfe9, 0x32, 0);
        func_020bde58(&data_021ebfe9, 0, 0);
        M2C_FIELD(arg0, u8 *, 0xDA) = 1U;
    }
}
