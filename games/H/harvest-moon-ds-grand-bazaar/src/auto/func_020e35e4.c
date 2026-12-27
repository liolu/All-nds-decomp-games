#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e3614();                            /* extern */
extern s8 data_0227e304;
extern M2C_UNK func_020e3680;

void func_020e35e4(void) {
    data_0227e304 = 0;
    func_020e3614();
    func_020d2d58(0x2D);
    func_020d6c58(&func_020e3680);
}
