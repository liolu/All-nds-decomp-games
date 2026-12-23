/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006b78();                      /* extern */
s32 func_0200fb3c(); /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_02082730();                    /* extern */
s32 func_020858a8();                             /* extern */
extern M2C_UNK data_020accac;
extern M2C_UNK data_020ba0a0;

void func_02008be4(void *arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0x1C);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        sp10   = 0x1000;
        var_r1 = func_0200fb3c(temp_r0, 1, 1, 1, 2, 0, &sp10, 0);
    }
    func_020662d4(&data_020ba0a0, var_r1);
    func_02082730(func_020858a8(M2C_FIELD(arg0, s32 *, 0x14)), 3);
    M2C_FIELD(&data_020accac, s32 *, 4) = 0;
    M2C_FIELD(&data_020accac, s32 *, 0) = 0;
    func_02006b78(arg0);
}
