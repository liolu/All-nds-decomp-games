/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006580();                            /* extern */
M2C_UNK func_0200e1c8();                            /* extern */
s32 func_0200e534();                   /* extern */
s32 func_0200fb3c(); /* extern */
M2C_UNK func_02066290();              /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_020823c0();                         /* extern */
s32 func_020823cc();                             /* extern */
extern M2C_UNK data_020ba0a0;

s32 func_020064d0(void *arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        M2C_FIELD(arg0, u8 *, 4) = 1U;
        temp_r0                  = func_0206ab28(0x1C);
        var_r1                   = temp_r0;
        if (var_r1 != 0) {
            sp10   = 0x1000;
            var_r1 = func_0200fb3c(temp_r0, 2, 1, 1, 0xF, arg0, &sp10, 0);
        }
        func_020662d4(&data_020ba0a0, var_r1);
    }
    func_02006580();
    func_0200e1c8();
    func_020823c0(M2C_FIELD(arg0, s32 *, 0xC));
    if (func_020823cc(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        temp_r0_2 = func_0206ab28(0x1C);
        var_r1_2  = temp_r0_2;
        if (var_r1_2 != 0) {
            sp10     = 0x1000;
            var_r1_2 = func_0200fb3c(temp_r0_2, 1, 1, 1, 0xF, NULL, &sp10, 0);
        }
        func_020662d4(&data_020ba0a0, var_r1_2);
        temp_r0_3 = func_0206ab28(0x188);
        var_r1_3  = temp_r0_3;
        if (var_r1_3 != 0) {
            var_r1_3 = func_0200e534(temp_r0_3, 2, -1);
        }
        func_02066290(&data_020ba0a0, var_r1_3);
    }
    return 0;
}
