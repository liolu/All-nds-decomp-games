/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d2638();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020d6fd8();                                /* extern */
extern M2C_UNK func_020d9c88;

void func_020d9c54(void) {
    if (func_020d25c4() == -2) {
        return;
    }
    if (func_020d6fd8() == 0) {
        return;
    }
    func_020d2638();
    func_020d6c58(&func_020d9c88);
}
