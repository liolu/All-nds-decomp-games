#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_02130d60();          /* extern */
extern M2C_UNK data_02284b1c;

void func_02136cec(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    func_02130d60(&data_02284b1c, arg0);
    func_020c6abc(temp_r4);
}
