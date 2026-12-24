#include "m2c.h"

s32 func_020051a8(); /* extern */
M2C_UNK func_020052b4();          /* extern */
M2C_UNK func_0209a0d0();              /* extern */
s32 func_020c72ac();                        /* extern */
extern M2C_UNK data_020e76b8;
extern M2C_UNK data_020fd878;

void func_02007c78(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_020052b4(&data_020fd878, 0);
    temp_r0 = func_020c72ac(0, 0);
    temp_r4 = func_020051a8(&data_020fd878, 0, temp_r0, 0, 1);
    func_0209a0d0(&data_020e76b8, temp_r0);
    func_020c72ac(temp_r4, temp_r0);
    func_020052b4(&data_020fd878, 9);
}
