#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020dac24();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern s8 data_0227e2b4;
extern M2C_UNK func_020dac90;

void func_020dabe8(void) {
    data_0227e2b4 = 0;
    func_020dac24();
    func_020d31ac();
    func_020d2d58(0x23);
    func_020e6010(0x10);
    func_020d6c58(&func_020dac90);
}
