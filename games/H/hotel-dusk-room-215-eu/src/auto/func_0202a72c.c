#include "m2c.h"

s32 func_02098a88();                       /* extern */
M2C_UNK func_0209967c();    /* extern */
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

void func_0202a72c(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r4 >= 0x12) {
        var_r4 = 0;
    }
    func_0209967c(&data_02113694, func_02098a88(&data_02107b98), (s16) var_r4, M2C_FIELD(arg0, s16 *, 0x2A));
}
