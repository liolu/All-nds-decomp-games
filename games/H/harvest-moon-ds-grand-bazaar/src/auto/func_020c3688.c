#include "m2c.h"

s32 func_020c34dc();                                /* extern */
M2C_UNK func_020c3524(); /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern s32 data_02279c80;

void func_020c3688(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    if (func_020c34dc() != 0) {
        func_020c3524(data_02279c80 + 0xC4, 0, arg0, 0);
    }
    func_020c6abc(temp_r4);
}
