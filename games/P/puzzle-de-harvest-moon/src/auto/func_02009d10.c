#include "m2c.h"

M2C_UNK func_02006188();        /* extern */
extern M2C_UNK data_02060bb8;
extern M2C_UNK data_0206c008;

void *func_02009d10(s32 arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0 + 4;
    var_r2 = 0x20;
loop_1:
    if (M2C_FIELD(var_r0, s32 *, 4) == 0) {
        return var_r0;
    }
    var_r0 += 0x10;
    var_r2 -= 1;
    if (var_r2 == 0) {
        func_02006188(&data_0206c008, &data_02060bb8);
        return NULL;
    }
    goto loop_1;
}
