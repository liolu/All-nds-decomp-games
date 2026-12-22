#include "m2c.h"

s32 func_02008a40(); /* extern */
M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
s32 func_02040d20();                  /* extern */
void *func_0206603c();                              /* extern */
M2C_UNK func_0206fb9c();            /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c0570;

void func_0206fff0(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = arg1;
    func_0200dc40();
    if (var_r4 == -1) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    var_r0 = func_02040d20(&data_021c0570, var_r4);
    if (var_r0 != 0) {
        if (var_r0 != 0) {
            var_r0 = func_02008a40(var_r0, &data_020940d0, &data_0209486c, -1);
        }
        if (var_r0 != 0) {
            func_0206fb9c(arg0, var_r4, M2C_FIELD(func_0206603c(), s32 *, 0x2C));
        }
    }
    func_0200dcc4(arg0);
}
