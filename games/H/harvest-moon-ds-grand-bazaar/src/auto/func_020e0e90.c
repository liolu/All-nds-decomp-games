/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6078();                            /* extern */
extern M2C_UNK func_020e0ebc;

void func_020e0e90(void) {
    if (func_020d25c4() != 0) {
        return;
    }
    func_020e6078();
    func_020e6010(7);
    func_020d6c58(&func_020e0ebc);
}
