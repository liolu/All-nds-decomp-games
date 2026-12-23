/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200fb3c(); /* extern */
M2C_UNK func_02025f88();                         /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020ada00;
extern M2C_UNK data_020ba0a0;

void func_02005aa8(void) {
    s32 sp10;
    s32 temp_r0;
    s32 var_r1;

    func_02025f88(data_020ada00);
    temp_r0 = func_0206ab28(0x1C);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        sp10   = 0x1000;
        var_r1 = func_0200fb3c(temp_r0, 1, 1, 1, 0x40, 0, &sp10, 1);
    }
    func_020662d4(&data_020ba0a0, var_r1);
}
