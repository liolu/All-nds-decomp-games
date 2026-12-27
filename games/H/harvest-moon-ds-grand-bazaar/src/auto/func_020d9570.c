/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d260c();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern M2C_UNK func_020da254;

void func_020d9570(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    func_020ebf5c(0);
    func_020ec354(0, 0x15);
    func_020d6c68(0, 1);
    func_020d6c58(&func_020da254);
}
