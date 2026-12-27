#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02089c98();                            /* extern */
M2C_UNK func_0208a2c0();                /* extern */
M2C_UNK func_0208a56c();                            /* extern */
s32 func_0208a980();       /* extern */
M2C_UNK func_0208cf04(); /* extern */
M2C_UNK func_0208d45c();        /* extern */
M2C_UNK func_0208d468();    /* extern */
s32 func_0208d698();                 /* extern */
s32 func_0208d6a4();                          /* extern */
extern M2C_UNK data_020c5750;

void *func_0208d91c(void *arg0) {
    s32 var_r4;

    func_0208cf04(arg0, 1, 1, 1, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c5750;
    func_0208d468(arg0, 0, 0xB);
    var_r4 = func_02029168(0x18);
    if (var_r4 != 0) {
        var_r4 = func_0208a980(var_r4, arg0, func_0208d698(arg0, 0), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    func_0208d45c(arg0, 0, var_r4);
    func_0208d6a4(arg0);
    func_0208a56c();
    func_02089c98();
    func_0208a2c0(func_0208d6a4(arg0), 1);
    return arg0;
}
