/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e75f0();                            /* extern */
s32 func_020e7634();                                /* extern */
extern M2C_UNK func_020dc350;

void func_020dc324(void) {
    if (func_020e7634() != 0) {
        return;
    }
    func_020e6010(6);
    func_020e75f0();
    func_020d6c58(&func_020dc350);
}
