/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200fb3c(); /* extern */
s32 func_020105d0();              /* extern */
M2C_UNK func_02066290();              /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_020857b4();                         /* extern */
extern s32 data_020accf0;
extern M2C_UNK data_020ba0a0;

s32 func_0200a854(void *arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;

    if ((s32) data_020accf0 > 0) {
        return 0;
    }
    func_020857b4(M2C_FIELD(arg0, s32 *, 0x18));
    func_020857b4(M2C_FIELD(arg0, s32 *, 0x1C));
    if (M2C_FIELD(arg0, s32 *, 0x28C) == 0xAE3F0738) {
        temp_r0 = func_0206ab28(0x1C);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            sp10   = 0x1000;
            var_r1 = func_0200fb3c(temp_r0, 1, 1, 1, 5, arg0, &sp10, 0);
        }
        func_020662d4(&data_020ba0a0, var_r1);
        temp_r0_2 = func_0206ab28(0xCF8);
        var_r1_2  = temp_r0_2;
        if (var_r1_2 != 0) {
            var_r1_2 = func_020105d0(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24),
                                     M2C_FIELD(arg0, s32 *, 0x278));
        }
        func_02066290(&data_020ba0a0, var_r1_2);
    }
    return 0;
}
