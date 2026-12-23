/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02004c08();                                /* extern */
s32 func_02004d3c();                  /* extern */
M2C_UNK func_0202f9bc();          /* extern */
M2C_UNK func_0202fac8();          /* extern */
M2C_UNK func_0202fbec();          /* extern */
extern M2C_UNK data_0205e1a6;
extern M2C_UNK data_0205e1aa;
extern M2C_UNK data_0205e1ae;
extern M2C_UNK data_0205e1b2;

void func_0202fc4c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r4;
    u32 temp_r0;

    temp_r0 = func_02004c08();
    if ((temp_r0 >= 3U) &&
        ((temp_r0_2 = (arg0 + temp_r0) - 3, sp0 = temp_r0_2, (func_02004d3c(temp_r0_2, &data_0205e1a6) == 0)) ||
         (func_02004d3c(sp0, &data_0205e1aa) == 0))) {
        func_0202f9bc(arg0, arg1, 0, arg2);
        return;
    }
    if ((temp_r0 >= 3U) && ((temp_r4 = (arg0 + temp_r0) - 3, (func_02004d3c(temp_r4, &data_0205e1ae) == 0)) ||
                            (func_02004d3c(temp_r4, &data_0205e1b2) == 0))) {
        func_0202fac8(arg0, arg1, 0, arg2);
        return;
    }
    func_0202fbec(arg0, arg1, 0, arg2);
}
