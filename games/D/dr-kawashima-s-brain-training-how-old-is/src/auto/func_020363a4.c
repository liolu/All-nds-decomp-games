/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020694f4();
void func_0206ad38();
s32 func_02068650();
s32 func_0207cf04();
s32 func_02054038();
s32 func_020516e4();                             /* extern */
extern s32 data_020dda00;
extern s32 data_020dda44;

s32 func_020363a4(s32 arg0, s32 arg1) {
    M2C_UNK saved_reg_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r6;

    var_r6 = saved_reg_r6;
    func_020694f4(arg0);
    func_0206ad38(arg0 + 0x290);
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r6 = 0xE;
            break;
        case 0:
            if (data_020dda44 == 0x3C) {
                var_r6 = 0xC;
            } else {
                var_r6 = 0x14;
            }
            break;
        case 1:
            var_r6 = 0xD;
            break;
    }
    var_r0 = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x6E4) = var_r0;
    var_r0_2                      = func_020516e4(0x860);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0207cf04(var_r0_2, data_020dda00, var_r6, 0, 4, 1, 0, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_2;
    var_r0_3                      = func_020516e4(0x238);
    if (var_r0_3 != 0) {
        var_r0_3 = func_02054038(var_r0_3, 2);
    }
    M2C_FIELD(arg0, s32 *, 0x6E8) = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x6DC) = arg1;
    return arg0;
}
