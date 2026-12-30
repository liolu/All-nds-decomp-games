#include "m2c.h"

s32 func_02005180(); /* extern */
M2C_UNK func_0200528c();          /* extern */
M2C_UNK func_0209bb78();              /* extern */
s32 func_020c6e3c();                        /* extern */
extern M2C_UNK data_020e8e4c;
extern M2C_UNK data_020fdcb8;

void func_02007c50(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_0200528c(&data_020fdcb8, 0);
    temp_r0 = func_020c6e3c(0, 0);
    temp_r4 = func_02005180(&data_020fdcb8, 0, temp_r0, 0, 1);
    func_0209bb78(&data_020e8e4c, temp_r0);
    func_020c6e3c(temp_r4, temp_r0);
    func_0200528c(&data_020fdcb8, 9);
}
