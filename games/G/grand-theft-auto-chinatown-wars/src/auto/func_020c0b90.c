/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3588();                   /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020c0bc4();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern u8 data_ov000_02218020;

void func_020c0b90(void) {
    if (func_020ada1c(&data_021ec67c) != 0) {
        data_ov000_02218020 = 1;
        func_020a3588(&data_ov000_02217fe0);
    }
    if (data_ov000_02218020 == 0) {
        func_020c0bc4(&data_ov000_02217fe0);
    }
}
