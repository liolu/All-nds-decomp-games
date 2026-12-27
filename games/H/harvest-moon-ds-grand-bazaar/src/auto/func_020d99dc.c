/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020d6fd8();                                /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020d9a0c;

void func_020d99dc(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d6fd8() == 0) {
        return;
    }
    func_020d6c58(&func_020d9a0c);
}
