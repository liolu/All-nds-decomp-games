/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f468();        /* extern */
M2C_UNK func_0201f6b0();             /* extern */
M2C_UNK func_0201f75c();                      /* extern */
s32 func_0201f77c();                                /* extern */
M2C_UNK func_0202f054();             /* extern */
M2C_UNK func_0202f15c();             /* extern */
s32 func_02032204();                                /* extern */
s32 func_02032a9c();               /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_0211f6b8;

void *func_0202f4a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r1;
    s32 var_r4;

    func_0201f6b0(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211f6b8;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    func_0201f75c(arg0);
    var_r1 = func_0203a32c(4);
    if (var_r1 != 0) {
        var_r1 = func_02032204();
    }
    func_0201f468(arg0, var_r1, 1);
    var_r4 = func_0203a32c(0x28);
    if (var_r4 != 0) {
        var_r4 = func_02032a9c(var_r4, arg1, func_0201f77c());
    }
    func_0201f468(arg0, var_r4, 1);
    if (arg3 != 0) {
        func_0202f15c(arg0, arg2);
    } else {
        func_0202f054(arg0, arg2);
    }
    return arg0;
}
