#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d3150();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d9608();                            /* extern */
extern s8 data_0227e298;
extern M2C_UNK func_020d9688;

void func_020d95c0(void) {
    data_0227e298 = 0;
    func_020d9608();
    func_020d3150(0x13);
    func_020d2b24(0x3C, -1, 0);
    func_020d2d58(0x1B);
    func_020d6c58(&func_020d9688);
}
