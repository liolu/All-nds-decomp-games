#include "m2c.h"

s32 func_0209bfb0();
void func_0200afb0();
void func_0200ae78();
s32 func_0200952c();
void func_0209c600();
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fdc80;

s32 func_02069f08(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209bfb0(arg0 + 8);
    if (temp_r0 == 0) {
        func_0200afb0(&data_020fdc6c);
        func_0200ae78(&data_020fdc6c, 0);
    } else if (temp_r0 == 1) {
        func_0200afb0(&data_020fdc6c);
        func_0200ae78(&data_020fdc6c, 1);
    } else if (temp_r0 == 2) {
        func_0200afb0(&data_020fdc6c);
        func_0200ae78(&data_020fdc6c, 2);
    }
    if (func_0200952c(&data_020fdc80, 5) != 0) {
        func_0209c600(arg0 + 8);
        func_0200afb0(&data_020fdc6c);
        var_r4 = 2;
    }
    return var_r4;
}
