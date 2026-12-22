/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202ec50(); /* extern */
s32 func_0203571c();                                /* extern */
M2C_UNK func_020357b0();         /* extern */
M2C_UNK func_020357d0();     /* extern */
M2C_UNK func_020358ec(); /* extern */
extern M2C_UNK data_020b0580;

void func_02035b68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = func_0203571c();
    var_r4 = 0xF2000;
    var_r5 = 0xBC000;
    if ((arg4 == 0) && (arg5 == 0)) {

    } else {
        var_r4 = (arg4 + 0xE4) << 0xC;
        var_r5 = (arg5 + 0x18) << 0xC;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1DF4) == 0) && (M2C_FIELD(arg0, s32 *, 0x1DA0) == 0)) {
        if (arg1 == 2) {
            var_r6 = 2;
        } else {
            var_r6 = 1;
        }
        func_020358ec(arg0, arg0 + 0x1D9C, var_r6, 0xFD0, 0xFD1, 0xFCF, 0xFCE);
    }
    M2C_FIELD(arg0, s32 *, 0x1DF4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DF4) + 1);
    func_020357b0(arg0, arg0 + 0x1DA4, var_r4);
    func_020357b0(arg0, arg0 + 0x1DB8, var_r5);
    if (var_r6 == 2) {
        func_020357d0(arg0, arg0 + 0x1DB8, 0xC0000);
    }
    if (arg6 == 0) {
        return;
    }
    func_0202ec50(&data_020b0580, 0, 7);
}
