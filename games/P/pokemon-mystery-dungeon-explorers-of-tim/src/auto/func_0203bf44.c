#include "m2c.h"

M2C_UNK func_0200d3f0();                     /* extern */
M2C_UNK func_0200ea8c();                            /* extern */
M2C_UNK func_0200eb08();                     /* extern */
M2C_UNK func_0201fa50();                          /* extern */
s32 func_0203ebe0();                                /* extern */
s32 func_0203f068();                /* extern */
M2C_UNK func_0203f88c();                            /* extern */
s32 func_02046b60();                                /* extern */
M2C_UNK func_02049380();                            /* extern */
M2C_UNK func_020494d0();                            /* extern */
M2C_UNK func_02049ca0();                            /* extern */
M2C_UNK func_02049e24();                            /* extern */
M2C_UNK func_0204a05c();                     /* extern */

void func_0203bf44(s32 arg0) {
    s32 temp_r4;
    u8 var_r0;

    temp_r4 = func_0203ebe0();
    func_0203f88c();
    if (temp_r4 == 3) {
        func_0200eb08(1);
        func_0204a05c(1);
        if (arg0 == 0) {
            func_02049380();
            func_02049ca0();
            func_0200ea8c();
            func_0200d3f0(0);
            func_02049e24();
        }
    } else if (temp_r4 == 4) {
        func_0200eb08(1);
        func_0200ea8c();
        func_0200d3f0(0);
        func_0204a05c(1);
        func_020494d0();
        func_02049ca0();
        func_02049e24();
    } else {
        func_0200eb08(0);
        func_0204a05c(0);
    }
    if (func_02046b60() != 0) {
        if (func_0203f068(0, 0x39) == 5) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_0201fa50(var_r0);
        return;
    }
    func_0201fa50(2U);
}
