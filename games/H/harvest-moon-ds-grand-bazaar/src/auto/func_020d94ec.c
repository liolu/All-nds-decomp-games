/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern M2C_UNK func_020d9514;

void func_020d94ec(void) {
    if (func_020d25c4() != 0) {
        return;
    }
    func_020e6010(6);
    func_020d6c58(&func_020d9514);
}
