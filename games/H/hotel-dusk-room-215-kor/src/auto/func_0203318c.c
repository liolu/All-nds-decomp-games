#include "m2c.h"

s32 func_0200982c();                       /* extern */
s32 func_02033264();                          /* extern */
s32 func_02033534();                          /* extern */
s32 func_02033654();                          /* extern */
s32 func_0203365c();                          /* extern */
M2C_UNK func_0209cb48();          /* extern */
s32 func_020b52ec();                       /* extern */
extern s32 data_020fdb0c;
extern s32 data_020fdb18;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fdd3c;
extern M2C_UNK data_020fe218;

void func_0203318c(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        var_r4 = 0;
    }
    if (func_0200982c(&data_020fdc9a) == 0) {
        var_r4                      = 1;
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    }
    if (var_r4 != 0) {
        var_r4 = func_02033534(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033654(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033264(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_0203365c(arg0);
    }
    if (func_020b52ec(&data_020fe218) != -1) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0209cb48(&data_020fdd3c, 1);
    func_0200982c(&data_020fdc9a);
    data_020fdb0c = data_020fdb18;
}
