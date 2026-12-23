/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f9d18();              /* extern */
s32 func_020f9d8c();                   /* extern */
M2C_UNK func_020fa0a4(); /* extern */
s32 func_02123be0();                  /* extern */
s32 func_02124b24();                                /* extern */
extern M2C_UNK data_02151520;
extern M2C_UNK data_02151530;
extern M2C_UNK data_02151544;
extern M2C_UNK data_0215154c;
extern M2C_UNK data_02151550;
extern M2C_UNK data_02151554;
extern M2C_UNK data_0215155c;

void func_020f9eb4(s32 arg0) {
    s32 sp4;
    M2C_UNK *var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    func_020f9d18(arg0, &data_02151544);
    sp4 = func_02124b24();
    func_020f9d18(arg0, &data_02151530);
    temp_r4 = func_02124b24();
    func_020f9d18(arg0, &data_0215154c);
    temp_r6 = func_02124b24();
    func_020f9d18(arg0, &data_02151550);
    temp_r7 = func_02124b24();
    temp_r0 = func_020f9d8c(1, temp_r4, temp_r6);
    if (temp_r0 != -1) {
        func_020f9d18(arg0, &data_02151554);
        var_r4    = func_02124b24();
        temp_r0_2 = func_02123be0(arg0, &data_0215155c);
        if (temp_r0_2 == 0) {
            var_r4 = 0;
            var_r3 = &data_02151520;
        } else {
            var_r3 = temp_r0_2 + 6;
        }
        func_020fa0a4(temp_r0, sp4, temp_r7, var_r3, var_r4);
    }
}
