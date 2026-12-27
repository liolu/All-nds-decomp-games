#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6078();                            /* extern */
extern u8 data_0227e310;
extern M2C_UNK func_020e42c4;

void func_020e4278(void) {
    if (data_0227e310 != 0) {
        return;
    }
    if (func_020d25c4() != 0) {
        return;
    }
    data_0227e310 = 2;
    func_020e6078();
    func_020e6010(7);
    func_020d6c58(&func_020e42c4);
}
