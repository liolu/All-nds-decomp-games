/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020acf1c();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov078_02228c28(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x84) == 0) {
        func_020ad194(&data_021ec67c);
        func_020abdb8(&data_021ec67c, 0);
        func_020acf1c(&data_021ec67c, 1);
        M2C_FIELD(arg0, u8 *, 0x84) = 1U;
    }
}
