#include "m2c.h"

s32 func_02005190(); /* extern */
M2C_UNK func_0200529c();          /* extern */
M2C_UNK func_0209a0d8();              /* extern */
s32 func_020c7598();                        /* extern */
extern M2C_UNK data_020e7898;
extern M2C_UNK data_020fdd78;

void func_02007c60(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_0200529c(&data_020fdd78, 0);
    temp_r0 = func_020c7598(0, 0);
    temp_r4 = func_02005190(&data_020fdd78, 0, temp_r0, 0, 1);
    func_0209a0d8(&data_020e7898, temp_r0);
    func_020c7598(temp_r4, temp_r0);
    func_0200529c(&data_020fdd78, 9);
}
