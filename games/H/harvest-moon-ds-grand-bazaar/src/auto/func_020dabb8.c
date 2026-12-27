#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6078();                            /* extern */
extern s8 data_0227e2ac;
extern M2C_UNK func_020da988;

void func_020dabb8(void) {
    func_020e6078();
    func_020e6010(7);
    data_0227e2ac = 0;
    func_020d6c58(&func_020da988);
}
