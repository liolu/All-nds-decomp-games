#include "m2c.h"

M2C_UNK func_020d2638();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6e7c();                   /* extern */
s32 func_020e7648();                                /* extern */
extern u8 data_0227e310;
extern M2C_UNK func_020e4228;
extern M2C_UNK func_020e42c4;
extern M2C_UNK func_020e4444;

void func_020e45d8(void) {
    if (func_020e7648() != 0) {
        return;
    }
    if (data_0227e310 == 1) {
        func_020d6c58(&func_020e42c4);
        return;
    }
    func_020e6010(0xB);
    func_020d2638();
    data_0227e310 = 0;
    func_020e6e7c(&func_020e4444);
    func_020d6c58(&func_020e4228);
}
