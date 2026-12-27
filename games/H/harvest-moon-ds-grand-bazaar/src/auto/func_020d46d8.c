/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020d445c();                /* extern */
M2C_UNK func_020d475c();                /* extern */
extern M2C_UNK data_021419fc;
extern void *data_0227e23c;

void func_020d46d8(s8 arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r5                                = 0;
    var_r6                                = 0;
    var_r4                                = 0;
    var_r7                                = 0;
    M2C_FIELD(data_0227e23c, s8 *, 0x11D) = arg0;
    do {
        func_020d445c(arg0, var_r4, M2C_FIELD(((M2C_UNK *) ((s8 *) &data_021419fc + (var_r7 * 4))), u16 *, 2));
        var_r4 += 1;
        var_r7 += 0xC;
    } while (var_r4 < 4);
    if (arg0 == 2) {
        var_r5 = 1;
    } else if (arg0 == 1) {
        var_r6 = 1;
    }
    func_020d475c(0x2F, var_r5);
    func_020d475c(0x30, var_r6);
}
