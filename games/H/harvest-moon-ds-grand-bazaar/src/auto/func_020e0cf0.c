#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e0d2c();                            /* extern */
M2C_UNK func_020d22c4();                     /* extern */
extern s8 data_0227e2dc;
extern M2C_UNK func_020e0dac;

void func_020e0cf0(void) {
    data_0227e2dc = 0;
    func_020e0d2c();
    func_020d31ac();
    func_020d2d58(0x2A);
    func_020d22c4(0x2);
    func_020d6c58(&func_020e0dac);
}
