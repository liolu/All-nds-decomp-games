#include "m2c.h"

M2C_UNK func_02070fc8();                      /* extern */
M2C_UNK func_02071074();                      /* extern */
M2C_UNK func_020722a8();                      /* extern */
extern void *data_020c5bac;

void func_02070f8c(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_020c5bac;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_02071074(var_r4);
    }
    func_02070fc8(var_r4);
    func_020722a8(var_r4);
}
