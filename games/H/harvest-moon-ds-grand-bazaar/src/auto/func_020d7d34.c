#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d3150();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d7d7c();                            /* extern */
extern s8 data_0227e284;
extern M2C_UNK func_020d7dfc;

void func_020d7d34(void) {
    data_0227e284 = 0;
    func_020d7d7c();
    func_020d3150(0x12);
    func_020d2b24(0x3B, -1, 0);
    func_020d2d58(0x17);
    func_020d6c58(&func_020d7dfc);
}
