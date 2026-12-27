#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e115c();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern s8 data_0227e2e0;
extern M2C_UNK func_020e11dc;

void func_020e1120(void) {
    data_0227e2e0 = 0;
    func_020e115c();
    func_020d31ac();
    func_020d2d58(0x26);
    func_020e6010(0x10);
    func_020d6c58(&func_020e11dc);
}
