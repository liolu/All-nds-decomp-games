/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020694f4();
void func_0206ad38();
s32 func_02068650();
s32 func_02055a28();
s32 func_0207cf04();
s32 func_020516a0();                         /* extern */
s32 func_020516e4();                             /* extern */
extern s32 data_020dda00;
extern s32 data_020dda44;

s32 func_02037194(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_020694f4(arg0);
    func_0206ad38(arg0 + 0x290);
    var_r0 = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x6DC) = var_r0;
    var_r0_2                      = func_020516e4(0xD8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02055a28(var_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_2;
    if (data_020dda44 == 0x3A) {
        var_r0_3 = func_020516e4(0x860);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0207cf04(var_r0_3, data_020dda00, 0xB, 0, 4, 1, 0, 1, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x6D8) = var_r0_3;
    } else {
        var_r0_4 = func_020516e4(0x860);
        if (var_r0_4 != 0) {
            var_r0_4 = func_0207cf04(var_r0_4, data_020dda00, 0x15, 0, 4, 1, 0, 1, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x6D8) = var_r0_4;
    }
    M2C_FIELD(arg0, s32 *, 0x6E4) = func_020516a0(0x6000);
    return arg0;
}
