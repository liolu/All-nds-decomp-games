#include "m2c.h"

M2C_UNK func_020d22c4();                     /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6e90();                   /* extern */
M2C_UNK func_020da2a0();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern s8 data_0227e2a8;
extern M2C_UNK func_020da320;
extern M2C_UNK func_020da5d0;

void func_020da254(void) {
    func_020d6e90(&func_020da5d0);
    data_0227e2a8 = 0;
    func_020da2a0();
    func_020d2d58(0x1C);
    func_020d22c4(0);
    func_020e6010(0xB);
    func_020d6c58(&func_020da320);
}
