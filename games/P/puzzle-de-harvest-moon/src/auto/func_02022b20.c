#include "m2c.h"

M2C_UNK func_02003b94(); /* extern */
extern M2C_UNK data_020652e0;
extern M2C_UNK data_0206c008;

void func_02022b20(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    var_r1 = 0;
    if (arg1 >= 0) {
        var_r1 = 1;
    }
    func_02003b94(&data_0206c008, var_r1, &data_020652e0, arg1);
    M2C_FIELD(arg0, s8 *, 0x212) = (s8) arg1;
}
