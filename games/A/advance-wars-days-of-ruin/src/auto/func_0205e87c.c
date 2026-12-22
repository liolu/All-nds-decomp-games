#include "m2c.h"

M2C_UNK func_0205e8b0();                      /* extern */
M2C_UNK func_0205e95c();                      /* extern */
extern void *data_020ff8d4;

void func_0205e87c(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_020ff8d4;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_0205e95c(var_r4);
    }
    func_0205e8b0(var_r4);
}
