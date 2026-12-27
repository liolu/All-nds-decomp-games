#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
s32 func_020d21c8();                                /* extern */
M2C_UNK func_020ec708();                   /* extern */
extern M2C_UNK data_0227e274;

void func_020d733c(void) {
    if (func_020d21c8() != 1) {
        func_020c6ee4();
    }
    func_020ec708(&data_0227e274);
}
