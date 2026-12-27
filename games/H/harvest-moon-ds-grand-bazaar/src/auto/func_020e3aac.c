#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d3150();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e3aec();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern s8 data_0227e308;
extern M2C_UNK func_020e3b6c;

void func_020e3aac(void) {
    data_0227e308 = 0;
    func_020e3aec();
    func_020d3150(8);
    func_020d2d58(0x29);
    func_020e6010(0x10);
    func_020d6c58(&func_020e3b6c);
}
