/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205bc30();                                /* extern */
M2C_UNK func_0205bcd8();                            /* extern */
extern M2C_UNK data_020c43b8;

void func_0205bda4(void) {
    if ((M2C_FIELD(&data_020c43b8, s32 *, 8) == 0) && (func_0205bc30() != 0)) {
        func_0205bcd8();
    }
}
