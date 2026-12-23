/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200fb3c(); /* extern */
M2C_UNK func_0201c320();                            /* extern */
M2C_UNK func_0201c33c();                         /* extern */
M2C_UNK func_0204bed4();                            /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020ad910;
extern M2C_UNK data_020ba0a0;

void func_0200676c(s32 arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;

    func_0204bed4();
    func_0201c320();
    func_0201c33c(data_020ad910);
    if (*(u16 *) 0x0400006C == 0x8010) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (*(u16 *) 0x0400106C == 0x8010) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if ((var_r4 != 0) || (var_r5 != 0)) {
        temp_r0 = func_0206ab28(0x1C);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            sp10   = 0x1000;
            var_r1 = func_0200fb3c(temp_r0, 2, var_r4, var_r5, 0x1E, arg0, &sp10, 0);
        }
        func_020662d4(&data_020ba0a0, var_r1);
    }
}
